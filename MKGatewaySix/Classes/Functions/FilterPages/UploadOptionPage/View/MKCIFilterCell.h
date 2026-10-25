//
//  MKCIFilterCell.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>
#import "MKBaseCell.h"

NS_ASSUME_NONNULL_BEGIN

@interface MKCIFilterCellModel : NSObject

/// cell标识符
@property (nonatomic, assign)NSInteger index;

@property (nonatomic, copy)NSString *msg;

@property (nonatomic, assign)NSInteger dataListIndex;

@property (nonatomic, strong)NSArray <NSString *>*dataList;

@end

@protocol MKCIFilterCellDelegate <NSObject>

- (void)ci_filterValueChanged:(NSInteger)dataListIndex index:(NSInteger)index;

@end

@interface MKCIFilterCell : MKBaseCell

@property (nonatomic, strong)MKCIFilterCellModel *dataModel;

@property (nonatomic, weak)id <MKCIFilterCellDelegate>delegate;

+ (MKCIFilterCell *)initCellWithTableView:(UITableView *)tableView;

@end

NS_ASSUME_NONNULL_END
