//
//  Target_ScannerPro_GW6_Module.m
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import "Target_ScannerPro_GW6_Module.h"

#import "MKCIDeviceListController.h"

@implementation Target_ScannerPro_GW6_Module

- (UIViewController *)Action_MKScannerPro_GW6_DeviceListPage:(NSDictionary *)params {
    MKCIDeviceListController *vc = [[MKCIDeviceListController alloc] init];
    vc.connectServer = YES;
    return vc;
}

@end
