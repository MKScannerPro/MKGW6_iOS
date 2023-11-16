//
//  MKCIIndicatorSetingsModel.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <Foundation/Foundation.h>

#import "MKCIMQTTConfigDefines.h"

NS_ASSUME_NONNULL_BEGIN

@interface MKCIIndicatorSetingsModel : NSObject<ci_indicatorLightStatusProtocol>

@property (nonatomic, assign)BOOL bleAdvertising;

@property (nonatomic, assign)BOOL bleConnected;

@property (nonatomic, assign)BOOL serverConnecting;

@property (nonatomic, assign)BOOL serverConnected;

- (void)readDataWithSucBlock:(void (^)(void))sucBlock failedBlock:(void (^)(NSError *error))failedBlock;

- (void)configDataWithSucBlock:(void (^)(void))sucBlock failedBlock:(void (^)(NSError *error))failedBlock;

@end

NS_ASSUME_NONNULL_END
