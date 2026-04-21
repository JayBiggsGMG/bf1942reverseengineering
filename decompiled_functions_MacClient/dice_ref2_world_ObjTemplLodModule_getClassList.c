/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplLodModule::getClassList
 * Entry: 0007facc
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplLodModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplLodModule::getClassList(ObjTemplLodModule *this,vector *param_1)

{
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  float local_90;
  string asStack_8c [12];
  code *local_80;
  float local_7c;
  string asStack_78 [12];
  code *local_6c;
  float local_68;
  string asStack_64 [12];
  code *local_58;
  float local_54;
  string asStack_50 [12];
  code *local_44;
  float local_40;
  string asStack_3c [12];
  code *local_30;
  float local_2c;
  string asStack_28 [12];
  code *local_1c;
  
  std::string::string(asStack_d8,"dice.ref2.world.ObjectTemplate.LodObject");
  local_90 = 5.33264e-41;
  std::string::string(asStack_8c,asStack_d8);
  local_80 = ClassFactory<dice::ref2::world::LodObjectTemplate>::create;
  local_f0 = (uint)local_f0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_90,local_f0);
  std::string::~string(asStack_8c);
  std::string::~string(asStack_d8);
  std::string::string(asStack_cc,"dice.ref2.world.LodSelectorTemplate.DistanceSelector");
  local_7c = 5.33306e-41;
  std::string::string(asStack_78,asStack_cc);
  local_6c = DistLodSelectorTemplate::create;
  local_ec = (uint)local_ec._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_7c,local_ec);
  std::string::~string(asStack_78);
  std::string::~string(asStack_cc);
  std::string::string(asStack_c0,"dice.ref2.world.LodSelectorTemplate.CompareSelector");
  local_68 = 5.33334e-41;
  std::string::string(asStack_64,asStack_c0);
  local_58 = CompareLodSelectorTemplate::create;
  local_e8 = (uint)local_e8._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_68,local_e8);
  std::string::~string(asStack_64);
  std::string::~string(asStack_c0);
  std::string::string(asStack_b4,"dice.ref2.world.LodSelectorTemplate.DistCompareSelector");
  local_54 = 5.33348e-41;
  std::string::string(asStack_50,asStack_b4);
  local_44 = DistCompareLodSelectorTemplate::create;
  local_e4 = (uint)local_e4._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_54,local_e4);
  std::string::~string(asStack_50);
  std::string::~string(asStack_b4);
  std::string::string(asStack_a8,"dice.ref2.world.LodSelectorTemplate.DistCompareSelector2");
  local_40 = 5.3339e-41;
  std::string::string(asStack_3c,asStack_a8);
  local_30 = DistCompareLodSelectorTemplate2::create;
  local_e0 = (uint)local_e0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_40,local_e0);
  std::string::~string(asStack_3c);
  std::string::~string(asStack_a8);
  std::string::string(asStack_9c,"dice.ref2.world.LodObjectTemplateManager.Standard");
  local_2c = 5.33278e-41;
  std::string::string(asStack_28,asStack_9c);
  local_1c = LodSelectorTemplateManager::create;
  local_dc = (uint)local_dc._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_2c,local_dc);
  std::string::~string(asStack_28);
  std::string::~string(asStack_9c);
  return;
}


