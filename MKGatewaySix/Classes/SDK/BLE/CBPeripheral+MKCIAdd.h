//
//  CBPeripheral+MKCIAdd.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <CoreBluetooth/CoreBluetooth.h>

NS_ASSUME_NONNULL_BEGIN

@interface CBPeripheral (MKCIAdd)

/// R
@property (nonatomic, strong, readonly)CBCharacteristic *ci_manufacturer;

/// R
@property (nonatomic, strong, readonly)CBCharacteristic *ci_deviceModel;

/// R
@property (nonatomic, strong, readonly)CBCharacteristic *ci_hardware;

/// R
@property (nonatomic, strong, readonly)CBCharacteristic *ci_software;

/// R
@property (nonatomic, strong, readonly)CBCharacteristic *ci_firmware;

#pragma mark - custom

/// W/N
@property (nonatomic, strong, readonly)CBCharacteristic *ci_password;

/// N
@property (nonatomic, strong, readonly)CBCharacteristic *ci_disconnectType;

/// W/N
@property (nonatomic, strong, readonly)CBCharacteristic *ci_custom;

- (void)ci_updateCharacterWithService:(CBService *)service;

- (void)ci_updateCurrentNotifySuccess:(CBCharacteristic *)characteristic;

- (BOOL)ci_connectSuccess;

- (void)ci_setNil;

@end

NS_ASSUME_NONNULL_END
