//
//  CBPeripheral+MKCIAdd.m
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import "CBPeripheral+MKCIAdd.h"

#import <objc/runtime.h>

static const char *ci_manufacturerKey = "ci_manufacturerKey";
static const char *ci_deviceModelKey = "ci_deviceModelKey";
static const char *ci_hardwareKey = "ci_hardwareKey";
static const char *ci_softwareKey = "ci_softwareKey";
static const char *ci_firmwareKey = "ci_firmwareKey";

static const char *ci_passwordKey = "ci_passwordKey";
static const char *ci_disconnectTypeKey = "ci_disconnectTypeKey";
static const char *ci_customKey = "ci_customKey";

static const char *ci_passwordNotifySuccessKey = "ci_passwordNotifySuccessKey";
static const char *ci_disconnectTypeNotifySuccessKey = "ci_disconnectTypeNotifySuccessKey";
static const char *ci_customNotifySuccessKey = "ci_customNotifySuccessKey";

@implementation CBPeripheral (MKCIAdd)

- (void)ci_updateCharacterWithService:(CBService *)service {
    NSArray *characteristicList = service.characteristics;
    if ([service.UUID isEqual:[CBUUID UUIDWithString:@"180A"]]) {
        //设备信息
        for (CBCharacteristic *characteristic in characteristicList) {
            if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"2A24"]]) {
                objc_setAssociatedObject(self, &ci_deviceModelKey, characteristic, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
            }else if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"2A26"]]) {
                objc_setAssociatedObject(self, &ci_firmwareKey, characteristic, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
            }else if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"2A27"]]) {
                objc_setAssociatedObject(self, &ci_hardwareKey, characteristic, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
            }else if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"2A28"]]) {
                objc_setAssociatedObject(self, &ci_softwareKey, characteristic, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
            }else if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"2A29"]]) {
                objc_setAssociatedObject(self, &ci_manufacturerKey, characteristic, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
            }
        }
        return;
    }
    if ([service.UUID isEqual:[CBUUID UUIDWithString:@"AA00"]]) {
        //自定义
        for (CBCharacteristic *characteristic in characteristicList) {
            if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"AA00"]]) {
                objc_setAssociatedObject(self, &ci_passwordKey, characteristic, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
            }else if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"AA01"]]) {
                objc_setAssociatedObject(self, &ci_disconnectTypeKey, characteristic, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
            }else if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"AA03"]]) {
                objc_setAssociatedObject(self, &ci_customKey, characteristic, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
            }
            [self setNotifyValue:YES forCharacteristic:characteristic];
        }
        return;
    }
}

- (void)ci_updateCurrentNotifySuccess:(CBCharacteristic *)characteristic {
    if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"AA00"]]) {
        objc_setAssociatedObject(self, &ci_passwordNotifySuccessKey, @(YES), OBJC_ASSOCIATION_RETAIN_NONATOMIC);
        return;
    }
    if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"AA01"]]) {
        objc_setAssociatedObject(self, &ci_disconnectTypeNotifySuccessKey, @(YES), OBJC_ASSOCIATION_RETAIN_NONATOMIC);
        return;
    }
    if ([characteristic.UUID isEqual:[CBUUID UUIDWithString:@"AA03"]]) {
        objc_setAssociatedObject(self, &ci_customNotifySuccessKey, @(YES), OBJC_ASSOCIATION_RETAIN_NONATOMIC);
        return;
    }
}

- (BOOL)ci_connectSuccess {
    if (![objc_getAssociatedObject(self, &ci_customNotifySuccessKey) boolValue] || ![objc_getAssociatedObject(self, &ci_passwordNotifySuccessKey) boolValue] || ![objc_getAssociatedObject(self, &ci_disconnectTypeNotifySuccessKey) boolValue]) {
        return NO;
    }
    if (!self.ci_hardware || !self.ci_firmware) {
        return NO;
    }
    if (!self.ci_password || !self.ci_disconnectType || !self.ci_custom) {
        return NO;
    }
    return YES;
}

- (void)ci_setNil {
    objc_setAssociatedObject(self, &ci_manufacturerKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    objc_setAssociatedObject(self, &ci_deviceModelKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    objc_setAssociatedObject(self, &ci_hardwareKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    objc_setAssociatedObject(self, &ci_softwareKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    objc_setAssociatedObject(self, &ci_firmwareKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    
    objc_setAssociatedObject(self, &ci_passwordKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    objc_setAssociatedObject(self, &ci_disconnectTypeKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    objc_setAssociatedObject(self, &ci_customKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    
    objc_setAssociatedObject(self, &ci_passwordNotifySuccessKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    objc_setAssociatedObject(self, &ci_disconnectTypeNotifySuccessKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    objc_setAssociatedObject(self, &ci_customNotifySuccessKey, nil, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
}

#pragma mark - getter

- (CBCharacteristic *)ci_manufacturer {
    return objc_getAssociatedObject(self, &ci_manufacturerKey);
}

- (CBCharacteristic *)ci_deviceModel {
    return objc_getAssociatedObject(self, &ci_deviceModelKey);
}

- (CBCharacteristic *)ci_hardware {
    return objc_getAssociatedObject(self, &ci_hardwareKey);
}

- (CBCharacteristic *)ci_software {
    return objc_getAssociatedObject(self, &ci_softwareKey);
}

- (CBCharacteristic *)ci_firmware {
    return objc_getAssociatedObject(self, &ci_firmwareKey);
}

- (CBCharacteristic *)ci_password {
    return objc_getAssociatedObject(self, &ci_passwordKey);
}

- (CBCharacteristic *)ci_disconnectType {
    return objc_getAssociatedObject(self, &ci_disconnectTypeKey);
}

- (CBCharacteristic *)ci_custom {
    return objc_getAssociatedObject(self, &ci_customKey);
}

@end
