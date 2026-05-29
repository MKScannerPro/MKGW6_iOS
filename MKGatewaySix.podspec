Pod::Spec.new do |s|
  s.name             = 'MKGatewaySix'
  s.version          = '0.0.1'
  s.summary          = 'A short description of MKGatewaySix.'
  s.description      = <<-DESC
TODO: Add long description of the pod here.
                       DESC
  s.homepage         = 'https://github.com/aadyx2007@163.com/MKGatewaySix'
  s.license          = { :type => 'MIT', :file => 'LICENSE' }
  s.author           = { 'aadyx2007@163.com' => 'aadyx2007@163.com' }
  s.source           = { :git => 'https://github.com/aadyx2007@163.com/MKGatewaySix.git', :tag => s.version.to_s }
  s.ios.deployment_target = '14.0'
  
  # ========== 资源文件 ==========
  s.resource_bundles = {
    'MKGatewaySix' => ['MKGatewaySix/Assets/*.png']
  }
  
  # ========== 公共依赖 ==========
  s.dependency 'MLInputDodger'
  s.dependency 'MKBaseModuleLibrary'
  s.dependency 'MKCustomUIModule'
  
  # ========== Target 层 ==========
  s.subspec 'Target' do |ss|
    ss.source_files = 'MKGatewaySix/Classes/Target/**/*.{h,m}'
    ss.dependency 'MKBaseModuleLibrary'
    ss.dependency 'MKGatewaySix/Functions'
  end
  
  # ========== CTMediator 路由层 ==========
  s.subspec 'CTMediator' do |ss|
    ss.source_files = 'MKGatewaySix/Classes/CTMediator/**/*.{h,m}'
    ss.dependency 'CTMediator'
    ss.dependency 'MKBaseModuleLibrary'
  end
  
  # ========== DeviceModel 层 ==========
  s.subspec 'DeviceModel' do |ss|
    ss.source_files = 'MKGatewaySix/Classes/DeviceModel/**/*.{h,m}'
    ss.dependency 'MKBaseModuleLibrary'
    ss.dependency 'MKGatewaySix/SDK/MQTT'
  end
  
  # ========== Expand 层 ==========
  s.subspec 'Expand' do |ss|
    ss.source_files = 'MKGatewaySix/Classes/Expand/**/*.{h,m}'
    ss.dependency 'MKBaseModuleLibrary'
    ss.dependency 'MKCustomUIModule'
    ss.dependency 'MKGatewaySix/SDK/BLE'
    ss.dependency 'MKGatewaySix/SDK/MQTT'
    ss.dependency 'MKGatewaySix/DeviceModel'
    ss.dependency 'FMDB'
    ss.dependency 'libxlsxwriter'
    ss.dependency 'SSZipArchive'
  end
  
  # ========== SDK 层（保留 BLE 和 MQTT 子模块）==========
  s.subspec 'SDK' do |ss|
    
    ss.subspec 'BLE' do |sss|
      sss.source_files = 'MKGatewaySix/Classes/SDK/BLE/**/*.{h,m}'
      sss.dependency 'MKBaseBleModule'
    end
    
    ss.subspec 'MQTT' do |sss|
      sss.source_files = 'MKGatewaySix/Classes/SDK/MQTT/**/*.{h,m}'
      sss.dependency 'MKBaseModuleLibrary'
      sss.dependency 'MKBaseMQTTModule'
    end
    
  end
  
  # ========== 完整功能层（包含所有页面）==========
  s.subspec 'Functions' do |ss|
    ss.source_files = 'MKGatewaySix/Classes/Functions/**/*.{h,m}'
    
    ss.dependency 'MKGatewaySix/SDK'
    ss.dependency 'MKGatewaySix/Expand'
    ss.dependency 'MKGatewaySix/CTMediator'
    ss.dependency 'MKGatewaySix/DeviceModel'
  end
  
end
