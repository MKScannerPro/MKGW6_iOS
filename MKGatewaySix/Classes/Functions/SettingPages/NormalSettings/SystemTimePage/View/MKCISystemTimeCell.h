//
//  MKCISystemTimeCell.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>
#import "MKBaseCell.h"

NS_ASSUME_NONNULL_BEGIN

@interface MKCISystemTimeCellModel : NSObject

@property (nonatomic, assign)NSInteger index;

@property (nonatomic, copy)NSString *msg;

@property (nonatomic, copy)NSString *buttonTitle;

@end

@protocol MKCISystemTimeCellDelegate <NSObject>

- (void)ci_systemTimeButtonPressed:(NSInteger)index;

@end

@interface MKCISystemTimeCell : MKBaseCell

@property (nonatomic, strong)MKCISystemTimeCellModel *dataModel;

@property (nonatomic, weak)id <MKCISystemTimeCellDelegate>delegate;

+ (MKCISystemTimeCell *)initCellWithTableView:(UITableView *)tableView;

@end

NS_ASSUME_NONNULL_END
