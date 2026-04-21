/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplNetworkModule::getClassList
 * Entry: 0006edd8
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplNetworkModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplNetworkModule::getClassList(ObjTemplNetworkModule *this,vector *param_1)

{
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  float local_130;
  string asStack_12c [12];
  code *local_120;
  undefined4 local_11c;
  string asStack_118 [12];
  code *local_10c;
  undefined4 local_108;
  string asStack_104 [12];
  code *local_f8;
  undefined4 local_f4;
  string asStack_f0 [12];
  code *local_e4;
  undefined4 local_e0;
  string asStack_dc [12];
  code *local_d0;
  undefined4 local_cc;
  string asStack_c8 [12];
  code *local_bc;
  undefined4 local_b8;
  string asStack_b4 [12];
  code *local_a8;
  undefined4 local_a4;
  string asStack_a0 [12];
  code *local_94;
  undefined4 local_90;
  string asStack_8c [12];
  code *local_80;
  undefined4 local_7c;
  string asStack_78 [12];
  code *local_6c;
  undefined4 local_68;
  string asStack_64 [12];
  code *local_58;
  undefined4 local_54;
  string asStack_50 [12];
  code *local_44;
  undefined4 local_40;
  string asStack_3c [12];
  code *local_30;
  undefined4 local_2c;
  string asStack_28 [12];
  code *local_1c;
  
  std::string::string(asStack_1d8,"dice.ref2.world.NetworkableInfoManager.Standard");
  local_130 = -107433944.0;
  std::string::string(asStack_12c,asStack_1d8);
  local_120 = NetworkableInfoManager::create;
  local_210 = (uint)local_210._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_130,local_210);
  std::string::~string(asStack_12c);
  std::string::~string(asStack_1d8);
  std::string::string(asStack_1cc,"dice.ref2.world.Networkable.SimpleObject");
  local_11c = 39000;
  std::string::string(asStack_118,asStack_1cc);
  local_10c = SimpleObjectNetworkable::create;
  local_20c = (uint)local_20c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_11c,local_20c);
  std::string::~string(asStack_118);
  std::string::~string(asStack_1cc);
  std::string::string(asStack_1c0,"dice.ref2.world.Networkable.RotationalBundle");
  local_108 = 0x9859;
  std::string::string(asStack_104,asStack_1c0);
  local_f8 = RotationalBundleNetworkable::create;
  local_208 = (uint)local_208._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_108,local_208);
  std::string::~string(asStack_104);
  std::string::~string(asStack_1c0);
  std::string::string(asStack_1b4,"dice.ref2.world.Networkable.FreeCamera");
  local_f4 = 0x985a;
  std::string::string(asStack_f0,asStack_1b4);
  local_e4 = FreeCameraNetworkable::create;
  local_204 = (uint)local_204._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_f4,local_204);
  std::string::~string(asStack_f0);
  std::string::~string(asStack_1b4);
  std::string::string(asStack_1a8,"dice.ref2.world.Networkable.Spring");
  local_e0 = 0x985c;
  std::string::string(asStack_dc,asStack_1a8);
  local_d0 = SpringNetworkable::create;
  local_200 = (uint)local_200._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_e0,local_200);
  std::string::~string(asStack_dc);
  std::string::~string(asStack_1a8);
  std::string::string(asStack_19c,"dice.ref2.world.Networkable.Item");
  local_cc = 0x985d;
  std::string::string(asStack_c8,asStack_19c);
  local_bc = ItemNetworkable::create;
  local_1fc = (uint)local_1fc._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_cc,local_1fc);
  std::string::~string(asStack_c8);
  std::string::~string(asStack_19c);
  std::string::string(asStack_190,"dice.ref2.world.Networkable.BFSoldier");
  local_b8 = 0x985b;
  std::string::string(asStack_b4,asStack_190);
  local_a8 = BFSoldierNetworkable::create;
  local_1f8 = (uint)local_1f8._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_b8,local_1f8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_190);
  std::string::string(asStack_184,"dice.ref2.world.Networkable.PlayerControlObject");
  local_a4 = 0x985f;
  std::string::string(asStack_a0,asStack_184);
  local_94 = PlayerControlObjectNetworkable::create;
  local_1f4 = (uint)local_1f4._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_a4,local_1f4);
  std::string::~string(asStack_a0);
  std::string::~string(asStack_184);
  std::string::string(asStack_178,"dice.ref2.world.Networkable.Kit");
  local_90 = 0x985e;
  std::string::string(asStack_8c,asStack_178);
  local_80 = KitNetworkable::create;
  local_1f0 = (uint)local_1f0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_90,local_1f0);
  std::string::~string(asStack_8c);
  std::string::~string(asStack_178);
  std::string::string(asStack_16c,"dice.ref2.world.Networkable.Projectile");
  local_7c = 0x9860;
  std::string::string(asStack_78,asStack_16c);
  local_6c = ProjectileNetworkable::create;
  local_1ec = (uint)local_1ec._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_7c,local_1ec);
  std::string::~string(asStack_78);
  std::string::~string(asStack_16c);
  std::string::string(asStack_160,"dice.ref2.world.Networkable.FireArms");
  local_68 = 0x9861;
  std::string::string(asStack_64,asStack_160);
  local_58 = FireArmsNetworkable::create;
  local_1e8 = (uint)local_1e8._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_68,local_1e8);
  std::string::~string(asStack_64);
  std::string::~string(asStack_160);
  std::string::string(asStack_154,"dice.ref2.world.Networkable.ControlPoint");
  local_54 = 0x9862;
  std::string::string(asStack_50,asStack_154);
  local_44 = ControlPointNetworkable::create;
  local_1e4 = (uint)local_1e4._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_54,local_1e4);
  std::string::~string(asStack_50);
  std::string::~string(asStack_154);
  std::string::string(asStack_148,"dice.ref2.world.Networkable.Engine");
  local_40 = 0x9863;
  std::string::string(asStack_3c,asStack_148);
  local_30 = EngineNetworkable::create;
  local_1e0 = (uint)local_1e0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_40,local_1e0);
  std::string::~string(asStack_3c);
  std::string::~string(asStack_148);
  std::string::string(asStack_13c,"dice.ref2.world.Networkable.Objective");
  local_2c = 0x9864;
  std::string::string(asStack_28,asStack_13c);
  local_1c = ObjectiveNetworkable::create;
  local_1dc = (uint)local_1dc._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_2c,local_1dc);
  std::string::~string(asStack_28);
  std::string::~string(asStack_13c);
  return;
}


