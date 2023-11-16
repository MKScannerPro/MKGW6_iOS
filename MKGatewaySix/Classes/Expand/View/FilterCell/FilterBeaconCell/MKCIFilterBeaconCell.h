//
//  MKCIFilterBeaconCell.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15..
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <MKBaseModuleLibrary/MKBaseCell.h>

NS_ASSUME_NONNULL_BEGIN

@interface MKCIFilterBeaconCellModel : NSObject

@property (nonatomic, assign)NSInteger index;

@property (nonatomic, copy)NSString *msg;

@property (nonatomic, copy)NSString *minValue;

@property (nonatomic, copy)NSString *maxValue;

@end

@protocol MKCIFilterBeaconCellDelegate <NSObject>

- (void)mk_ci_beaconMinValueChanged:(NSString *)value index:(NSInteger)index;

- (void)mk_ci_beaconMaxValueChanged:(NSString *)value index:(NSInteger)index;

@end

@interface MKCIFilterBeaconCell : MKBaseCell

@property (nonatomic, strong)MKCIFilterBeaconCellModel *dataModel;

@property (nonatomic, weak)id <MKCIFilterBeaconCellDelegate>delegate;

+ (MKCIFilterBeaconCell *)initCellWithTableView:(UITableView *)tableView;

@end

NS_ASSUME_NONNULL_END
