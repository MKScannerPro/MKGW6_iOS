//
//  MKCIBleWifiSettingsCertCell.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>
#import "MKBaseCell.h"

NS_ASSUME_NONNULL_BEGIN

@interface MKCIBleWifiSettingsCertCellModel : NSObject

@property (nonatomic, copy)NSString *msg;

@property (nonatomic, assign)NSInteger index;

@property (nonatomic, copy)NSString *fileName;

@end

@protocol MKCIBleWifiSettingsCertCellDelegate <NSObject>

- (void)ci_bleWifiSettingsCertPressed:(NSInteger)index;

@end

@interface MKCIBleWifiSettingsCertCell : MKBaseCell

@property (nonatomic, strong)MKCIBleWifiSettingsCertCellModel *dataModel;

@property (nonatomic, weak)id <MKCIBleWifiSettingsCertCellDelegate>delegate;

+ (MKCIBleWifiSettingsCertCell *)initCellWithTableView:(UITableView *)tableView;

@end

NS_ASSUME_NONNULL_END
