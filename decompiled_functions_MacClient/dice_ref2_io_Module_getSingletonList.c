/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Module::getSingletonList
 * Entry: 002a596c
 * Naming: semantic
 */


/* dice::ref2::io::Module::getSingletonList(std::vector<dice::ref2::SingletonRegInfo,
   std::allocator<dice::ref2::SingletonRegInfo> >&) */

void __thiscall dice::ref2::io::Module::getSingletonList(Module *this,vector *param_1)

{
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  string asStack_b8 [12];
  undefined4 *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  string asStack_a0 [12];
  undefined4 *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  string asStack_88 [12];
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  string asStack_70 [12];
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  string asStack_58 [12];
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  string asStack_40 [12];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  string asStack_28 [12];
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  std::string::string(asStack_130,"FileManager");
  std::string::string(asStack_d0,asStack_130);
  local_c4 = &fileManager;
  local_c0 = 0xcc0146fb;
  local_bc = 0x9f94b3fc;
  local_150 = (uint)local_150._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_d0,local_150);
  std::string::~string(asStack_d0);
  std::string::~string(asStack_130);
  std::string::string(asStack_124,"FileChangeManager");
  std::string::string(asStack_b8,asStack_124);
  local_ac = &fileChangeManager;
  local_a8 = 0xb1eec3fc;
  local_a4 = 0x336976ff;
  local_14c = (uint)local_14c._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_b8,local_14c);
  std::string::~string(asStack_b8);
  std::string::~string(asStack_124);
  std::string::string(asStack_118,"ResourceManager");
  std::string::string(asStack_a0,asStack_118);
  local_94 = &resourceManager;
  local_90 = 0x90c80ffd;
  local_8c = 0x67e0cefe;
  local_148 = (uint)local_148._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_a0,local_148);
  std::string::~string(asStack_a0);
  std::string::~string(asStack_118);
  std::string::string(asStack_10c,"CacheManager");
  std::string::string(asStack_88,asStack_10c);
  local_7c = &cacheManager;
  local_78 = 0x485d1efe;
  local_74 = 0x4a07c0fe;
  local_144 = (uint)local_144._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_88,local_144);
  std::string::~string(asStack_88);
  std::string::~string(asStack_10c);
  std::string::string(asStack_100,"AsyncMultiStreamer");
  std::string::string(asStack_70,asStack_100);
  local_64 = &asyncMultiStreamer;
  local_60 = 0x50f1a00;
  local_5c = 0xab8d45fc;
  local_140 = (uint)local_140._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_70,local_140);
  std::string::~string(asStack_70);
  std::string::~string(asStack_100);
  std::string::string(asStack_f4,"InputDeviceManager");
  std::string::string(asStack_58,asStack_f4);
  local_4c = &inputDeviceManager;
  local_48 = 0x547701fe;
  local_44 = 0xb89556fc;
  local_13c = (uint)local_13c._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_58,local_13c);
  std::string::~string(asStack_58);
  std::string::~string(asStack_f4);
  std::string::string(asStack_e8,"ControlMapManager");
  std::string::string(asStack_40,asStack_e8);
  local_34 = &controlMapManager;
  local_30 = 0x355fc2ff;
  local_2c = 0xc90479fb;
  local_138 = (uint)local_138._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_40,local_138);
  std::string::~string(asStack_40);
  std::string::~string(asStack_e8);
  std::string::string(asStack_dc,"NetworkableInfoManager");
  std::string::string(asStack_28,asStack_dc);
  local_1c = &networkableInfoManager;
  local_18 = 0x8e29a2fd;
  local_14 = 0xcccce9fb;
  local_134 = (uint)local_134._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_28,local_134);
  std::string::~string(asStack_28);
  std::string::~string(asStack_dc);
  return;
}


