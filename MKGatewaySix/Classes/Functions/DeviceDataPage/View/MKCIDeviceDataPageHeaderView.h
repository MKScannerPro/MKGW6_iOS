//
//  MKCIDeviceDataPageHeaderView.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface MKCIDeviceDataPageHeaderViewModel : NSObject

@property (nonatomic, assign)BOOL isOn;

@end

@protocol MKCIDeviceDataPageHeaderViewDelegate <NSObject>

- (void)ci_updateLoadButtonAction;

- (void)ci_scannerStatusChanged:(BOOL)isOn;

- (void)ci_manageBleDeviceAction;

- (void)ci_filterTestButtonAction;

@end

@interface MKCIDeviceDataPageHeaderView : UIView

@property (nonatomic, strong)MKCIDeviceDataPageHeaderViewModel *dataModel;

@property (nonatomic, weak)id <MKCIDeviceDataPageHeaderViewDelegate>delegate;

- (void)updateTotalNumbers:(NSInteger)numbers;

@end

NS_ASSUME_NONNULL_END
