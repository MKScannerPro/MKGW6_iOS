//
//  MKCIDeviceListCell.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>
#import "MKBaseCell.h"

NS_ASSUME_NONNULL_BEGIN

@protocol MKCIDeviceListCellDelegate <NSObject>

/**
 删除
 
 @param index 所在index
 */
- (void)ci_cellDeleteButtonPressed:(NSInteger)index;

@end

@class MKCIDeviceListModel;
@interface MKCIDeviceListCell : MKBaseCell

@property (nonatomic, weak)id <MKCIDeviceListCellDelegate>delegate;

@property (nonatomic, strong)MKCIDeviceListModel *dataModel;

+ (MKCIDeviceListCell *)initCellWithTableView:(UITableView *)tableView;

@end

NS_ASSUME_NONNULL_END
