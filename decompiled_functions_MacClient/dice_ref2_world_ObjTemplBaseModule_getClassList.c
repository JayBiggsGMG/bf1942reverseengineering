/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplBaseModule::getClassList
 * Entry: 0016be8c
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplBaseModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplBaseModule::getClassList(ObjTemplBaseModule *this,vector *param_1)

{
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  float local_b0;
  string asStack_ac [12];
  code *local_a0;
  float local_9c;
  string asStack_98 [12];
  code *local_8c;
  float local_88;
  string asStack_84 [12];
  code *local_78;
  float local_74;
  string asStack_70 [12];
  code *local_64;
  float local_60;
  string asStack_5c [12];
  code *local_50;
  float local_4c;
  string asStack_48 [12];
  code *local_3c;
  float local_38;
  string asStack_34 [12];
  code *local_28;
  float local_24;
  string asStack_20 [12];
  code *local_14;
  
  std::string::string(asStack_110,"dice.ref2.world.ObjectTemplateManager.Standard");
  local_b0 = 7.01084e-41;
  std::string::string(asStack_ac,asStack_110);
  local_a0 = ClassFactory<dice::ref2::world::ObjectTemplateManager>::create;
  local_130 = (uint)local_130._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_b0,local_130);
  std::string::~string(asStack_ac);
  std::string::~string(asStack_110);
  std::string::string(asStack_104,"dice.ref2.world.ObjectTemplate.Bundle");
  local_9c = 5.32507e-41;
  std::string::string(asStack_98,asStack_104);
  local_8c = ClassFactory<dice::ref2::world::BundleTemplate>::create;
  local_12c = (uint)local_12c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_9c,local_12c);
  std::string::~string(asStack_98);
  std::string::~string(asStack_104);
  std::string::string(asStack_f8,"dice.ref2.world.ObjectTemplate.Camera");
  local_88 = 5.32521e-41;
  std::string::string(asStack_84,asStack_f8);
  local_78 = ClassFactory<dice::ref2::world::CameraTemplate>::create;
  local_128 = (uint)local_128._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_88,local_128);
  std::string::~string(asStack_84);
  std::string::~string(asStack_f8);
  std::string::string(asStack_ec,"dice.ref2.world.ObjectTemplate.EntryPoint");
  local_74 = 5.32592e-41;
  std::string::string(asStack_70,asStack_ec);
  local_64 = ClassFactory<dice::ref2::world::EntryPointTemplate>::create;
  local_124 = (uint)local_124._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_74,local_124);
  std::string::~string(asStack_70);
  std::string::~string(asStack_ec);
  std::string::string(asStack_e0,"dice.ref2.world.ObjectTemplate.RotationalBundle");
  local_60 = 5.32676e-41;
  std::string::string(asStack_5c,asStack_e0);
  local_50 = ClassFactory<dice::ref2::world::RotationalBundleTemplate>::create;
  local_120 = (uint)local_120._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_60,local_120);
  std::string::~string(asStack_5c);
  std::string::~string(asStack_e0);
  std::string::string(asStack_d4,"dice.ref2.world.ObjectTemplate.SimpleObject");
  local_4c = 5.3269e-41;
  std::string::string(asStack_48,asStack_d4);
  local_3c = ClassFactory<dice::ref2::world::SimpleObjectTemplate>::create;
  local_11c = (uint)local_11c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_4c,local_11c);
  std::string::~string(asStack_48);
  std::string::~string(asStack_d4);
  std::string::string(asStack_c8,"dice.ref2.world.ObjectTemplate.SpawnPoint");
  local_38 = 5.32858e-41;
  std::string::string(asStack_34,asStack_c8);
  local_28 = ClassFactory<dice::ref2::world::SpawnPointTemplate>::create;
  local_118 = (uint)local_118._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_38,local_118);
  std::string::~string(asStack_34);
  std::string::~string(asStack_c8);
  std::string::string(asStack_bc,"dice.ref2.world.ObjectTemplate.FreeCamera");
  local_24 = 5.32872e-41;
  std::string::string(asStack_20,asStack_bc);
  local_14 = ClassFactory<dice::ref2::world::FreeCameraTemplate>::create;
  local_114 = (uint)local_114._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_24,local_114);
  std::string::~string(asStack_20);
  std::string::~string(asStack_bc);
  return;
}


