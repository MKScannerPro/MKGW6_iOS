//
//  MKCIUserCredentialsView.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface MKCIUserCredentialsViewModel : NSObject

@property (nonatomic, copy)NSString *userName;

@property (nonatomic, copy)NSString *password;

@end

@protocol MKCIUserCredentialsViewDelegate <NSObject>

- (void)ci_mqtt_userCredentials_userNameChanged:(NSString *)userName;

- (void)ci_mqtt_userCredentials_passwordChanged:(NSString *)password;

@end

@interface MKCIUserCredentialsView : UIView

@property (nonatomic, strong)MKCIUserCredentialsViewModel *dataModel;

@property (nonatomic, weak)id <MKCIUserCredentialsViewDelegate>delegate;

@end

NS_ASSUME_NONNULL_END
