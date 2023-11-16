//
//  MKCIServerConfigDeviceSettingView.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@protocol MKCIServerConfigDeviceSettingViewDelegate <NSObject>

/// 底部按钮
/// @param index 0:Export Demo File   1:Import Config File  2:Clear All Configurations
- (void)ci_mqtt_deviecSetting_fileButtonPressed:(NSInteger)index;

@end

@interface MKCIServerConfigDeviceSettingView : UIView

@property (nonatomic, weak)id <MKCIServerConfigDeviceSettingViewDelegate>delegate;

@end

NS_ASSUME_NONNULL_END
