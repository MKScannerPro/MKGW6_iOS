//
//  MKCIButtonFirmwareCell.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>
#import "MKBaseCell.h"

NS_ASSUME_NONNULL_BEGIN

@interface MKCIButtonFirmwareCellModel : NSObject

/// cell唯一识别号
@property (nonatomic, assign)NSInteger index;

@property (nonatomic, copy)NSString *leftMsg;

@property (nonatomic, copy)NSString *rightMsg;

@property (nonatomic, copy)NSString *rightButtonTitle;

@end

@protocol MKCIButtonFirmwareCellDelegate <NSObject>

- (void)ci_buttonFirmwareCell_buttonAction:(NSInteger)index;

@end

@interface MKCIButtonFirmwareCell : MKBaseCell

@property (nonatomic, strong)MKCIButtonFirmwareCellModel *dataModel;

@property (nonatomic, weak)id <MKCIButtonFirmwareCellDelegate>delegate;

+ (MKCIButtonFirmwareCell *)initCellWithTableView:(UITableView *)tableView;

@end

NS_ASSUME_NONNULL_END
