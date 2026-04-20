/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Module::getClassList
 * Entry: 002a5ce4
 * Naming: semantic
 */


/* dice::ref2::io::Module::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall dice::ref2::io::Module::getClassList(Module *this,vector *param_1)

{
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  undefined4 local_80;
  string asStack_7c [12];
  code *local_70;
  undefined4 local_6c;
  string asStack_68 [12];
  code *local_5c;
  undefined4 local_58;
  string asStack_54 [12];
  code *local_48;
  undefined4 local_44;
  string asStack_40 [12];
  code *local_34;
  undefined4 local_30;
  string asStack_2c [12];
  code *local_20;
  
  std::string::string(asStack_bc,"dice.ref2.io.ControlMap.Standard");
  local_80 = 0xc4cd20fb;
  std::string::string(asStack_7c,asStack_bc);
  local_70 = ControlMap::create;
  local_d0 = (uint)local_d0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_80,local_d0);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_bc);
  std::string::string(asStack_b0,"dice.ref2.io.InputDeviceManager.Null");
  local_6c = 0xb89556fc;
  std::string::string(asStack_68,asStack_b0);
  local_5c = NullInputDeviceManager::create;
  local_cc = (uint)local_cc._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_6c,local_cc);
  std::string::~string(asStack_68);
  std::string::~string(asStack_b0);
  std::string::string(asStack_a4,"dice.ref2.io.ResourceManager.Null");
  local_58 = 0x67e0cefe;
  std::string::string(asStack_54,asStack_a4);
  local_48 = NullResourceManager::create;
  local_c8 = (uint)local_c8._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_58,local_c8);
  std::string::~string(asStack_54);
  std::string::~string(asStack_a4);
  std::string::string(asStack_98,"dice.ref2.io.CacheManager.Null");
  local_44 = 0x4a07c0fe;
  std::string::string(asStack_40,asStack_98);
  local_34 = NullCacheManager::create;
  local_c4 = (uint)local_c4._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_44,local_c4);
  std::string::~string(asStack_40);
  std::string::~string(asStack_98);
  std::string::string(asStack_8c,"dice.ref2.io.ControlMapManager.Standard");
  local_30 = 0xc90479fb;
  std::string::string(asStack_2c,asStack_8c);
  local_20 = ControlMapManager::create;
  local_c0 = (uint)local_c0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_30,local_c0);
  std::string::~string(asStack_2c);
  std::string::~string(asStack_8c);
  return;
}


