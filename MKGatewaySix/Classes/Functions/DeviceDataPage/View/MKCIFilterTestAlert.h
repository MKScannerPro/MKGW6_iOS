//
//  MKCIFilterTestAlert.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface MKCIFilterTestAlert : UIView

- (void)showWithHandler:(void (^)(NSString *duration))handler;

- (void)dismiss;

@end

NS_ASSUME_NONNULL_END
