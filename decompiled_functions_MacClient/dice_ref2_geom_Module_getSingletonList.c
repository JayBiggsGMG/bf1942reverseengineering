/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Module::getSingletonList
 * Entry: 00338a24
 * Naming: semantic
 */


/* dice::ref2::geom::Module::getSingletonList(std::vector<dice::ref2::SingletonRegInfo,
   std::allocator<dice::ref2::SingletonRegInfo> >&) */

void __thiscall dice::ref2::geom::Module::getSingletonList(Module *this,vector *param_1)

{
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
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
  
  std::string::string(asStack_a0,"GeometryTemplateManager");
  std::string::string(asStack_70,asStack_a0);
  local_64 = &geometryTemplateManager;
  local_60 = 0x95ad62fc;
  local_5c = 0x72f091fd;
  local_b0 = (uint)local_b0._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_70,local_b0);
  std::string::~string(asStack_70);
  std::string::~string(asStack_a0);
  std::string::string(asStack_94,"HeightMap");
  std::string::string(asStack_58,asStack_94);
  local_4c = &heightMap;
  local_48 = 0x6fb4f5fd;
  local_44 = 0x5e5beefe;
  local_ac = (uint)local_ac._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_58,local_ac);
  std::string::~string(asStack_58);
  std::string::~string(asStack_94);
  std::string::string(asStack_88,"TreeRenderer");
  std::string::string(asStack_40,asStack_88);
  local_34 = &treeRenderer;
  local_30 = 0xb80b79fc;
  local_2c = 0xa18554fc;
  local_a8 = (uint)local_a8._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_40,local_a8);
  std::string::~string(asStack_40);
  std::string::~string(asStack_88);
  std::string::string(asStack_7c,"StandardMeshRenderer");
  std::string::string(asStack_28,asStack_7c);
  local_1c = &standardMeshRenderer;
  local_18 = 0x822b03ff;
  local_14 = 0x44c881c;
  local_a4 = (uint)local_a4._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_28,local_a4);
  std::string::~string(asStack_28);
  std::string::~string(asStack_7c);
  return;
}


