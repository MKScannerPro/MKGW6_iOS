//
//  MKCIMQTTDataManager.m
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import "MKCIMQTTDataManager.h"

#import "MKMacroDefines.h"

#import "MKScannerMQTTServerManager.h"

#import "MQTT/MKMQTTServerManager.h"

#import "MKCIServerParamsModel.h"

#import "MKCIMQTTOperation.h"

NSString *const MKCIMQTTSessionManagerStateChangedNotification = @"MKCIMQTTSessionManagerStateChangedNotification";

NSString *const MKCIReceiveDeviceOnlineNotification = @"MKCIReceiveDeviceOnlineNotification";
NSString *const MKCIReceiveDeviceNetStateNotification = @"MKCIReceiveDeviceNetStateNotification";
NSString *const MKCIReceiveDeviceOTAResultNotification = @"MKCIReceiveDeviceOTAResultNotification";
NSString *const MKCIReceiveDeviceNpcOTAResultNotification = @"MKCIReceiveDeviceNpcOTAResultNotification";
NSString *const MKCIReceiveDeviceResetByButtonNotification = @"MKCIReceiveDeviceResetByButtonNotification";
NSString *const MKCIReceiveDeviceUpdateEapCertsResultNotification = @"MKCIReceiveDeviceUpdateEapCertsResultNotification";
NSString *const MKCIReceiveDeviceUpdateMqttCertsResultNotification = @"MKCIReceiveDeviceUpdateMqttCertsResultNotification";

NSString *const MKCIReceiveDeviceDatasNotification = @"MKCIReceiveDeviceDatasNotification";
NSString *const MKCIReceiveGatewayDisconnectBXPButtonNotification = @"MKCIReceiveGatewayDisconnectBXPButtonNotification";
NSString *const MKCIReceiveGatewayDisconnectDeviceNotification = @"MKCIReceiveGatewayDisconnectDeviceNotification";
NSString *const MKCIReceiveGatewayConnectedDeviceDatasNotification = @"MKCIReceiveGatewayConnectedDeviceDatasNotification";

NSString *const MKCIReceiveBxpButtonDfuProgressNotification = @"MKCIReceiveBxpButtonDfuProgressNotification";
NSString *const MKCIReceiveBxpButtonDfuResultNotification = @"MKCIReceiveBxpButtonDfuResultNotification";

NSString *const MKCIReceiveDeviceOfflineNotification = @"MKCIReceiveDeviceOfflineNotification";


static MKCIMQTTDataManager *manager = nil;
static dispatch_once_t onceToken;

@interface MKCIMQTTDataManager ()

@property (nonatomic, strong)NSOperationQueue *operationQueue;

@end

@implementation MKCIMQTTDataManager

- (instancetype)init {
    if (self = [super init]) {
        [[MKScannerMQTTServerManager shared] loadDataManager:self];
        [MKScannerMQTTServerManager shared].serverParamsModel = [[MKCIServerParamsModel alloc] init];
        [MKScannerMQTTServerManager shared].mqttLogName = @"RemoteGatewayLogData";
    }
    return self;
}

+ (MKCIMQTTDataManager *)shared {
    dispatch_once(&onceToken, ^{
        if (!manager) {
            manager = [MKCIMQTTDataManager new];
        }
    });
    return manager;
}

+ (void)singleDealloc {
    [[MKScannerMQTTServerManager shared] removeDataManager:manager];
    onceToken = 0;
    manager = nil;
}

#pragma mark - MKScannerServerManagerProtocol
- (void)mk_scanner_didReceiveMessage:(NSDictionary *)data onTopic:(NSString *)topic {
    if (!ValidDict(data) || !ValidNum(data[@"msg_id"]) || !ValidStr(data[@"device_info"][@"mac"])) {
        return;
    }
    NSInteger msgID = [data[@"msg_id"] integerValue];
    NSString *macAddress = data[@"device_info"][@"mac"];
    //无论是什么消息，都抛出该通知，证明设备在线
    [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveDeviceOnlineNotification
                                                        object:nil
                                                      userInfo:@{@"macAddress":macAddress}];
    if (msgID == 3004) {
        //上报的网络状态
        NSDictionary *resultDic = @{
            @"macAddress":macAddress,
            @"data":data[@"data"]
        };
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveDeviceNetStateNotification
                                                            object:nil
                                                          userInfo:resultDic];
        return;
    }
    if (msgID == 3007) {
        //固件升级结果
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveDeviceOTAResultNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3014) {
        //设备通过按键恢复出厂设置
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveDeviceResetByButtonNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3016) {
        //NCP固件升级结果
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveDeviceNpcOTAResultNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3022) {
        //EAP证书更新结果
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveDeviceUpdateEapCertsResultNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3032) {
        //MQTT证书更新结果
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveDeviceUpdateMqttCertsResultNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3070) {
        //扫描到的数据
        if ([self.dataDelegate respondsToSelector:@selector(mk_ci_receiveDeviceDatas:)]) {
            [self.dataDelegate mk_ci_receiveDeviceDatas:data];
        }
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveDeviceDatasNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3108) {
        //网关与已连接的BXP-Button设备断开了链接，非主动断开
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveGatewayDisconnectBXPButtonNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3203) {
        //BXP-Button升级进度
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveBxpButtonDfuProgressNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3204) {
        //BXP-Button升级结果
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveBxpButtonDfuResultNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3302) {
        //网关与已连接的蓝牙设备断开了链接，非主动断开
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveGatewayDisconnectDeviceNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3311) {
        //网关接收到已连接的蓝牙设备的数据
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveGatewayConnectedDeviceDatasNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    if (msgID == 3999) {
        //遗嘱，设备离线
        [[NSNotificationCenter defaultCenter] postNotificationName:MKCIReceiveDeviceOfflineNotification
                                                            object:nil
                                                          userInfo:data];
        return;
    }
    @synchronized(self.operationQueue) {
        NSArray *operations = [self.operationQueue.operations copy];
        for (NSOperation <MKCIMQTTOperationProtocol>*operation in operations) {
            if (operation.executing) {
                [operation didReceiveMessage:data onTopic:topic];
                break;
            }
        }
    }
}

- (void)mk_scanner_didChangeState:(MKScannerMQTTSessionManagerState)newState {
    [[NSNotificationCenter defaultCenter] postNotificationName:MKCIMQTTSessionManagerStateChangedNotification object:nil];
}

#pragma mark - public method
- (NSString *)currentSubscribeTopic {
    return [MKScannerMQTTServerManager shared].serverParams.subscribeTopic;
}

- (NSString *)currentPublishedTopic {
    return [MKScannerMQTTServerManager shared].serverParams.publishTopic;
}

- (id<MKScannerServerParamsProtocol>)currentServerParams {
    return [MKScannerMQTTServerManager shared].currentServerParams;
}

- (BOOL)saveServerParams:(id <MKScannerServerParamsProtocol>)protocol {
    return [[MKScannerMQTTServerManager shared] saveServerParams:protocol];
}

- (BOOL)clearLocalData {
    return [[MKScannerMQTTServerManager shared] clearLocalData];
}

- (BOOL)connect {
    return [[MKScannerMQTTServerManager shared] connect];
}

- (void)disconnect {
    if (self.operationQueue.operations.count > 0) {
        [self.operationQueue cancelAllOperations];
    }
    [[MKScannerMQTTServerManager shared] disconnect];
}

- (void)subscriptions:(NSArray <NSString *>*)topicList {
    [[MKScannerMQTTServerManager shared] subscriptions:topicList];
}

- (void)unsubscriptions:(NSArray <NSString *>*)topicList {
    [[MKScannerMQTTServerManager shared] unsubscriptions:topicList];
}

- (void)clearAllSubscriptions {
    [[MKScannerMQTTServerManager shared] clearAllSubscriptions];
}

- (MKScannerMQTTSessionManagerState)state {
    return [MKScannerMQTTServerManager shared].state;
}

- (void)sendData:(NSDictionary *)data
           topic:(NSString *)topic
      macAddress:(NSString *)macAddress
          taskID:(mk_ci_serverOperationID)taskID
        sucBlock:(void (^)(id returnData))sucBlock
     failedBlock:(void (^)(NSError *error))failedBlock {
    MKCIMQTTOperation *operation = [self generateOperationWithTaskID:taskID
                                                               topic:topic
                                                          macAddress:macAddress
                                                                data:data
                                                            sucBlock:sucBlock
                                                         failedBlock:failedBlock];
    if (!operation) {
        return;
    }
    [self.operationQueue addOperation:operation];
}

- (void)sendData:(NSDictionary *)data
           topic:(NSString *)topic
      macAddress:(NSString *)macAddress
          taskID:(mk_ci_serverOperationID)taskID
         timeout:(NSInteger)timeout
        sucBlock:(void (^)(id returnData))sucBlock
     failedBlock:(void (^)(NSError *error))failedBlock {
    MKCIMQTTOperation *operation = [self generateOperationWithTaskID:taskID
                                                               topic:topic
                                                          macAddress:macAddress
                                                                data:data
                                                            sucBlock:sucBlock
                                                         failedBlock:failedBlock];
    if (!operation) {
        return;
    }
    operation.operationTimeout = timeout;
    [self.operationQueue addOperation:operation];
}

#pragma mark - private method

- (MKCIMQTTOperation *)generateOperationWithTaskID:(mk_ci_serverOperationID)taskID
                                              topic:(NSString *)topic
                                        macAddress:(NSString *)macAddress
                                               data:(NSDictionary *)data
                                           sucBlock:(void (^)(id returnData))sucBlock
                                        failedBlock:(void (^)(NSError *error))failedBlock {
    if (!ValidDict(data)) {
        [self operationFailedBlockWithMsg:@"The data sent to the device cannot be empty" failedBlock:failedBlock];
        return nil;
    }
    if (!ValidStr(topic) || topic.length > 128) {
        [self operationFailedBlockWithMsg:@"Topic error" failedBlock:failedBlock];
        return nil;
    }
    if ([MKMQTTServerManager shared].managerState != MKMQTTSessionManagerStateConnected) {
        [self operationFailedBlockWithMsg:@"MQTT Server disconnect" failedBlock:failedBlock];
        return nil;
    }
    __weak typeof(self) weakSelf = self;
    MKCIMQTTOperation *operation = [[MKCIMQTTOperation alloc] initOperationWithID:taskID macAddress:macAddress commandBlock:^{
        [[MKScannerMQTTServerManager shared] sendData:data topic:topic sucBlock:^{

        } failedBlock:^(NSError * _Nonnull error) {

        }];
    } completeBlock:^(NSError * _Nonnull error, id  _Nonnull returnData) {
        __strong typeof(self) sself = weakSelf;
        if (error) {
            moko_dispatch_main_safe(^{
                if (failedBlock) {
                    failedBlock(error);
                }
            });
            return ;
        }
        if (!returnData) {
            [sself operationFailedBlockWithMsg:@"Request data error" failedBlock:failedBlock];
            return ;
        }
        moko_dispatch_main_safe(^{
            if (sucBlock) {
                sucBlock(returnData);
            }
        });
    }];
    return operation;
}

- (void)operationFailedBlockWithMsg:(NSString *)message failedBlock:(void (^)(NSError *error))failedBlock {
    NSError *error = [[NSError alloc] initWithDomain:@"com.moko.RGMQTTDataManager"
                                                code:-999
                                            userInfo:@{@"errorInfo":message}];
    moko_dispatch_main_safe(^{
        if (failedBlock) {
            failedBlock(error);
        }
    });
}

#pragma mark - getter
- (NSOperationQueue *)operationQueue{
    if (!_operationQueue) {
        _operationQueue = [[NSOperationQueue alloc] init];
        _operationQueue.maxConcurrentOperationCount = 1;
    }
    return _operationQueue;
}

@end
