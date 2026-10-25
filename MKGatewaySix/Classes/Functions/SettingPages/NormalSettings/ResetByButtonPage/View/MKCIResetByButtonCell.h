//
//  MKCIResetByButtonCell.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>
#import "MKBaseCell.h"

NS_ASSUME_NONNULL_BEGIN

@interface MKCIResetByButtonCellModel : NSObject

@property (nonatomic, assign)NSInteger index;

@property (nonatomic, copy)NSString *msg;

@property (nonatomic, assign)BOOL selected;

@end

@protocol MKCIResetByButtonCellDelegate <NSObject>

- (void)ci_resetByButtonCellAction:(NSInteger)index;

@end

@interface MKCIResetByButtonCell : MKBaseCell

@property (nonatomic, weak)id <MKCIResetByButtonCellDelegate>delegate;

@property (nonatomic, strong)MKCIResetByButtonCellModel *dataModel;

+ (MKCIResetByButtonCell *)initCellWithTableView:(UITableView *)tableView;

@end

NS_ASSUME_NONNULL_END
