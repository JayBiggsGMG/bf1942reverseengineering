/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Module::getSingletonList
 * Entry: 001aac78
 * Naming: semantic
 */


/* dice::ref2::world::Module::getSingletonList(std::vector<dice::ref2::SingletonRegInfo,
   std::allocator<dice::ref2::SingletonRegInfo> >&) */

void __thiscall dice::ref2::world::Module::getSingletonList(Module *this,vector *param_1)

{
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  undefined4 *local_b4;
  undefined *local_b0;
  undefined *local_ac;
  string asStack_a8 [12];
  undefined4 *local_9c;
  undefined *local_98;
  undefined *local_94;
  string asStack_90 [12];
  undefined4 *local_84;
  undefined *local_80;
  undefined *local_7c;
  string asStack_78 [12];
  undefined4 *local_6c;
  undefined *local_68;
  undefined *local_64;
  string asStack_60 [12];
  undefined4 *local_54;
  undefined *local_50;
  undefined *local_4c;
  string asStack_48 [12];
  undefined4 *local_3c;
  undefined *local_38;
  undefined *local_34;
  string asStack_30 [12];
  undefined4 *local_24;
  undefined *local_20;
  undefined *local_1c;
  
  std::string::string(asStack_114,"ObjectManager");
  std::string::string(asStack_c0,asStack_114);
  local_b4 = &objectManager;
  local_b0 = &DAT_0000c35a;
  local_ac = &DAT_0000c35c;
  local_130 = (uint)local_130._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_c0,local_130);
  std::string::~string(asStack_c0);
  std::string::~string(asStack_114);
  std::string::string(asStack_108,"ObjectTemplateManager");
  std::string::string(asStack_a8,asStack_108);
  local_9c = &objectTemplateManager;
  local_98 = &DAT_0000c36e;
  local_94 = &DAT_0000c36f;
  local_12c = (uint)local_12c._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_a8,local_12c);
  std::string::~string(asStack_a8);
  std::string::~string(asStack_108);
  std::string::string(asStack_fc,"PlayerManager");
  std::string::string(asStack_90,asStack_fc);
  local_84 = &playerManager;
  local_80 = &DAT_0000c373;
  local_7c = &DAT_0000c374;
  local_128 = (uint)local_128._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_90,local_128);
  std::string::~string(asStack_90);
  std::string::~string(asStack_fc);
  std::string::string(asStack_f0,"BasicPhysicsSystem");
  std::string::string(asStack_78,asStack_f0);
  local_6c = &basicPhysicsSystem;
  local_68 = &DAT_0000c3d2;
  local_64 = &DAT_0000c3d3;
  local_124 = (uint)local_124._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_78,local_124);
  std::string::~string(asStack_78);
  std::string::~string(asStack_f0);
  std::string::string(asStack_e4,"PhysicsNodeManager");
  std::string::string(asStack_60,asStack_e4);
  local_54 = &physicsNodeManager;
  local_50 = &DAT_0000c440;
  local_4c = &DAT_0000c441;
  local_120 = (uint)local_120._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_60,local_120);
  std::string::~string(asStack_60);
  std::string::~string(asStack_e4);
  std::string::string(asStack_d8,"SpawnPointManager");
  std::string::string(asStack_48,asStack_d8);
  local_3c = &spawnPointManager;
  local_38 = &DAT_0000c486;
  local_34 = &DAT_0000c487;
  local_11c = (uint)local_11c._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_48,local_11c);
  std::string::~string(asStack_48);
  std::string::~string(asStack_d8);
  std::string::string(asStack_cc,"ResponsePhysicsManager");
  std::string::string(asStack_30,asStack_cc);
  local_24 = &responsePhysicsManager;
  local_20 = &DAT_0000c45e;
  local_1c = &DAT_0000c45f;
  local_118 = (uint)local_118._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_30,local_118);
  std::string::~string(asStack_30);
  std::string::~string(asStack_cc);
  return;
}


