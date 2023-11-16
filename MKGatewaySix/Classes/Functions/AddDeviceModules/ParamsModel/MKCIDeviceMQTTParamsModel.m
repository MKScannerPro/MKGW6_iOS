//
//  MKCIDeviceMQTTParamsModel.m
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import "MKCIDeviceMQTTParamsModel.h"

#import "MKCIDeviceModel.h"

static MKCIDeviceMQTTParamsModel *paramsModel = nil;
static dispatch_once_t onceToken;

@implementation MKCIDeviceMQTTParamsModel

+ (MKCIDeviceMQTTParamsModel *)shared {
    dispatch_once(&onceToken, ^{
        if (!paramsModel) {
            paramsModel = [MKCIDeviceMQTTParamsModel new];
        }
    });
    return paramsModel;
}

+ (void)sharedDealloc {
    paramsModel = nil;
    onceToken = 0;
}

#pragma mark - getter
- (MKCIDeviceModel *)deviceModel {
    if (!_deviceModel) {
        _deviceModel = [[MKCIDeviceModel alloc] init];
    }
    return _deviceModel;
}

@end
