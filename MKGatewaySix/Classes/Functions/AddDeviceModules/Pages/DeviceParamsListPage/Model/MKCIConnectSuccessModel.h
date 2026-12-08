//
//  MKCIConnectSuccessModel.h
//  MKGatewaySix_Example
//
//  Created by aa on 2026/12/8.
//  Copyright © 2026 aadyx2007@163.com. All rights reserved.
//

#import <Foundation/Foundation.h>

#import "MKScannerConnectSuccessProtocol.h"

NS_ASSUME_NONNULL_BEGIN

@class MKCIDeviceModel;
@interface MKCIConnectSuccessModel : NSObject <MKScannerConnectSuccessProtocol>

@property (nonatomic, strong)MKCIDeviceModel *deviceModel;

@end

NS_ASSUME_NONNULL_END
