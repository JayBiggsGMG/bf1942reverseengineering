/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectModule::getClassList
 * Entry: 0019f41c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall dice::ref2::world::ObjectModule::getClassList(ObjectModule *this,vector *param_1)

{
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  float local_d0;
  string asStack_cc [12];
  code *local_c0;
  float local_bc;
  string asStack_b8 [12];
  code *local_ac;
  float local_a8;
  string asStack_a4 [12];
  code *local_98;
  float local_94;
  string asStack_90 [12];
  code *local_84;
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
  
  std::string::string(asStack_13c,"dice.ref2.world.ObjectManager.Standard");
  local_d0 = 7.00817e-41;
  std::string::string(asStack_cc,asStack_13c);
  local_c0 = ObjectManager::create;
  local_160 = (uint)local_160._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_d0,local_160);
  std::string::~string(asStack_cc);
  std::string::~string(asStack_13c);
  std::string::string(asStack_130,"dice.ref2.world.Object.Standard");
  local_bc = 7.01224e-41;
  std::string::string(asStack_b8,asStack_130);
  local_ac = Object::create;
  local_15c = (uint)local_15c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_bc,local_15c);
  std::string::~string(asStack_b8);
  std::string::~string(asStack_130);
  std::string::string(asStack_124,"dice.ref2.world.CompositeObject.Standard");
  local_a8 = 7.01364e-41;
  std::string::string(asStack_a4,asStack_124);
  local_98 = CompositeObject::create;
  local_158 = (uint)local_158._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_a8,local_158);
  std::string::~string(asStack_a4);
  std::string::~string(asStack_124);
  std::string::string(asStack_118,"dice.ref2.world.PlayerObject.Standard");
  local_94 = 7.01504e-41;
  std::string::string(asStack_90,asStack_118);
  local_84 = PlayerObject::create;
  local_154 = (uint)local_154._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_94,local_154);
  std::string::~string(asStack_90);
  std::string::~string(asStack_118);
  std::string::string(asStack_10c,"dice.ref2.world.SpawnPointManager.Standard");
  local_80 = 7.05007e-41;
  std::string::string(asStack_7c,asStack_10c);
  local_70 = SpawnPointManager::create;
  local_150 = (uint)local_150._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_80,local_150);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_10c);
  std::string::string(asStack_100,"dice.ref2.world.ObjectDrawer.Standard");
  local_6c = 7.0128e-41;
  std::string::string(asStack_68,asStack_100);
  local_5c = ObjectDrawer::create;
  local_14c = (uint)local_14c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_6c,local_14c);
  std::string::~string(asStack_68);
  std::string::~string(asStack_100);
  std::string::string(asStack_f4,"dice.ref2.world.ObjectPriorityCalculator.Standard");
  local_58 = 7.01308e-41;
  std::string::string(asStack_54,asStack_f4);
  local_48 = ObjectPriorityCalculator::create;
  local_148 = (uint)local_148._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_58,local_148);
  std::string::~string(asStack_54);
  std::string::~string(asStack_f4);
  std::string::string(asStack_e8,"dice.ref2.world.Culler.QuadTreeCuller");
  local_44 = 7.00733e-41;
  std::string::string(asStack_40,asStack_e8);
  local_34 = QuadTreeCuller::create;
  local_144 = (uint)local_144._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_44,local_144);
  std::string::~string(asStack_40);
  std::string::~string(asStack_e8);
  std::string::string(asStack_dc,"dice.ref2.world.Culler.BinTreeCuller");
  local_30 = 7.00747e-41;
  std::string::string(asStack_2c,asStack_dc);
  local_20 = BinTreeCuller::create;
  local_140 = (uint)local_140._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_30,local_140);
  std::string::~string(asStack_2c);
  std::string::~string(asStack_dc);
  return;
}


