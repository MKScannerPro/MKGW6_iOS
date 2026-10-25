//
//  Target_ScannerPro_GW6_Module.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface Target_ScannerPro_GW6_Module : NSObject

/// 设备列表页面
/// @param params @{}
- (UIViewController *)Action_MKScannerPro_GW6_DeviceListPage:(NSDictionary *)params;

@end

NS_ASSUME_NONNULL_END
