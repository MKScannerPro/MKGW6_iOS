//
//  MKCIMqttServerLwtView.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface MKCIMqttServerLwtViewModel : NSObject

@property (nonatomic, assign)BOOL lwtStatus;

@property (nonatomic, assign)BOOL lwtRetain;

@property (nonatomic, assign)NSInteger lwtQos;

@property (nonatomic, copy)NSString *lwtTopic;

@property (nonatomic, copy)NSString *lwtPayload;

@end

@protocol MKCIMqttServerLwtViewDelegate <NSObject>

- (void)ci_lwt_statusChanged:(BOOL)isOn;

- (void)ci_lwt_retainChanged:(BOOL)isOn;

- (void)ci_lwt_qosChanged:(NSInteger)qos;

- (void)ci_lwt_topicChanged:(NSString *)text;

- (void)ci_lwt_payloadChanged:(NSString *)text;

@end

@interface MKCIMqttServerLwtView : UIView

@property (nonatomic, strong)MKCIMqttServerLwtViewModel *dataModel;

@property (nonatomic, weak)id <MKCIMqttServerLwtViewDelegate>delegate;

@end

NS_ASSUME_NONNULL_END
