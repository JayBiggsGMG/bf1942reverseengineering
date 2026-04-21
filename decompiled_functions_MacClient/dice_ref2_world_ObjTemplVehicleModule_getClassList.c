/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplVehicleModule::getClassList
 * Entry: 00043010
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplVehicleModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplVehicleModule::getClassList(ObjTemplVehicleModule *this,vector *param_1)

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
  float local_80;
  string asStack_7c [12];
  code *local_70;
  float local_6c;
  string asStack_68 [12];
  code *local_5c;
  float local_58;
  string asStack_54 [12];
  code *local_48;
  float local_44;
  string asStack_40 [12];
  code *local_34;
  float local_30;
  string asStack_2c [12];
  code *local_20;
  
  std::string::string(asStack_bc,"dice.ref2.world.ObjectTemplate.Engine");
  local_80 = 5.32577e-41;
  std::string::string(asStack_7c,asStack_bc);
  local_70 = ClassFactory<dice::ref2::world::EngineTemplate>::create;
  local_d0 = (uint)local_d0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_80,local_d0);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_bc);
  std::string::string(asStack_b0,"dice.ref2.world.ObjectTemplate.FloatingBundle");
  local_6c = 5.32606e-41;
  std::string::string(asStack_68,asStack_b0);
  local_5c = ClassFactory<dice::ref2::world::FloatingBundleTemplate>::create;
  local_cc = (uint)local_cc._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_6c,local_cc);
  std::string::~string(asStack_68);
  std::string::~string(asStack_b0);
  std::string::string(asStack_a4,"dice.ref2.world.ObjectTemplate.Spring");
  local_58 = 5.32732e-41;
  std::string::string(asStack_54,asStack_a4);
  local_48 = ClassFactory<dice::ref2::world::SpringTemplate>::create;
  local_c8 = (uint)local_c8._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_58,local_c8);
  std::string::~string(asStack_54);
  std::string::~string(asStack_a4);
  std::string::string(asStack_98,"dice.ref2.world.ObjectTemplate.Wing");
  local_44 = 5.3276e-41;
  std::string::string(asStack_40,asStack_98);
  local_34 = ClassFactory<dice::ref2::world::WingTemplate>::create;
  local_c4 = (uint)local_c4._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_44,local_c4);
  std::string::~string(asStack_40);
  std::string::~string(asStack_98);
  std::string::string(asStack_8c,"dice.ref2.world.ObjectTemplate.LandingGear");
  local_30 = 5.33362e-41;
  std::string::string(asStack_2c,asStack_8c);
  local_20 = ClassFactory<dice::ref2::world::LandingGearTemplate>::create;
  local_c0 = (uint)local_c0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_30,local_c0);
  std::string::~string(asStack_2c);
  std::string::~string(asStack_8c);
  return;
}


