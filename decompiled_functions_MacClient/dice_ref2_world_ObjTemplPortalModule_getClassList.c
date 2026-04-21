/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplPortalModule::getClassList
 * Entry: 00061ca0
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplPortalModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplPortalModule::getClassList(ObjTemplPortalModule *this,vector *param_1)

{
  uint local_40;
  string asStack_3c [12];
  undefined4 local_30;
  string asStack_2c [12];
  code *local_20;
  
  std::string::string(asStack_3c,"dice.ref2.world.PortalManager.Standard");
  local_30 = 0x10ec7a00;
  std::string::string(asStack_2c,asStack_3c);
  local_20 = ClassFactory<dice::ref2::world::PortalManager>::create;
  local_40 = (uint)local_40._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_30,local_40);
  std::string::~string(asStack_2c);
  std::string::~string(asStack_3c);
  return;
}


