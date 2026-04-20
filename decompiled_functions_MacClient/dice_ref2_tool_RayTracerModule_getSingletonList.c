/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracerModule::getSingletonList
 * Entry: 001c4aa0
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracerModule::getSingletonList(std::vector<dice::ref2::SingletonRegInfo,
   std::allocator<dice::ref2::SingletonRegInfo> >&) */

void __thiscall
dice::ref2::tool::RayTracerModule::getSingletonList(RayTracerModule *this,vector *param_1)

{
  uint local_40;
  string asStack_3c [12];
  string asStack_30 [12];
  undefined4 *local_24;
  float local_20;
  undefined4 local_1c;
  
  std::string::string(asStack_3c,"RayTracer");
  std::string::string(asStack_30,asStack_3c);
  local_24 = &rayTracer;
  local_20 = 1.4013e-45;
  local_1c = 0x6c79c2fd;
  local_40 = (uint)local_40._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_30,local_40);
  std::string::~string(asStack_30);
  std::string::~string(asStack_3c);
  return;
}


