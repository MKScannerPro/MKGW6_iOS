//
//  MKCIFilterEditSectionHeaderView.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface MKCIFilterEditSectionHeaderViewModel : NSObject

/// sectionHeader所在index
@property (nonatomic, assign)NSInteger index;

@property (nonatomic, copy)NSString *msg;

@property (nonatomic, strong)UIColor *contentColor;

@end

@protocol MKCIFilterEditSectionHeaderViewDelegate <NSObject>

/// 加号点击事件
/// @param index 所在index
- (void)mk_ci_filterEditSectionHeaderView_addButtonPressed:(NSInteger)index;

/// 减号点击事件
/// @param index 所在index
- (void)mk_ci_filterEditSectionHeaderView_subButtonPressed:(NSInteger)index;

@end

@interface MKCIFilterEditSectionHeaderView : UITableViewHeaderFooterView

@property (nonatomic, strong)MKCIFilterEditSectionHeaderViewModel *dataModel;

@property (nonatomic, weak)id <MKCIFilterEditSectionHeaderViewDelegate>delegate;

+ (MKCIFilterEditSectionHeaderView *)initHeaderViewWithTableView:(UITableView *)tableView;

@end

NS_ASSUME_NONNULL_END
