/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplLodModule::getSingletonList
 * Entry: 0007fa24
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplLodModule::getSingletonList(std::vector<dice::ref2::SingletonRegInfo,
   std::allocator<dice::ref2::SingletonRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplLodModule::getSingletonList(ObjTemplLodModule *this,vector *param_1)

{
  uint local_40;
  string asStack_3c [12];
  string asStack_30 [12];
  undefined4 *local_24;
  float local_20;
  float local_1c;
  
  std::string::string(asStack_3c,"LodSelectorTemplateManager");
  std::string::string(asStack_30,asStack_3c);
  local_20 = 7.0631e-41;
  local_24 = &lodSelectorTemplateManager;
  local_1c = 5.33278e-41;
  local_40 = (uint)local_40._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_30,local_40);
  std::string::~string(asStack_30);
  std::string::~string(asStack_3c);
  return;
}


