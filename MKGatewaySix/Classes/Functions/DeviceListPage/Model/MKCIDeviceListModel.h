//
//  MKCIDeviceListModel.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import "MKCIDeviceModel.h"

NS_ASSUME_NONNULL_BEGIN

@interface MKCIDeviceListModel : MKCIDeviceModel

/// 当前网络为WIFI的情况下有效
@property (nonatomic, assign)NSInteger wifiLevel;

@end

NS_ASSUME_NONNULL_END
