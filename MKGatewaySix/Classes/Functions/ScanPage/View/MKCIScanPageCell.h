//
//  MKCIScanPageCell.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>
#import "MKBaseCell.h"

NS_ASSUME_NONNULL_BEGIN

@class MKCIScanPageModel;
@interface MKCIScanPageCell : MKBaseCell

@property (nonatomic, strong)MKCIScanPageModel *dataModel;

+ (MKCIScanPageCell *)initCellWithTableView:(UITableView *)tableView;

@end

NS_ASSUME_NONNULL_END
