/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplPortalModule::getSingletonList
 * Entry: 00061d40
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplPortalModule::getSingletonList(std::vector<dice::ref2::SingletonRegInfo,
   std::allocator<dice::ref2::SingletonRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplPortalModule::getSingletonList
          (ObjTemplPortalModule *this,vector *param_1)

{
  uint local_40;
  string asStack_3c [12];
  string asStack_30 [12];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  std::string::string(asStack_3c,"PortalManager");
  std::string::string(asStack_30,asStack_3c);
  local_24 = &portalManager;
  local_20 = 0xe140c2fb;
  local_1c = 0x10ec7a00;
  local_40 = (uint)local_40._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_30,local_40);
  std::string::~string(asStack_30);
  std::string::~string(asStack_3c);
  return;
}


