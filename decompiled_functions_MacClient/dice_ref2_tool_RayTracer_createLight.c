/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::createLight
 * Entry: 001d0510
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::createLight() */

void __thiscall dice::ref2::tool::RayTracer::createLight(RayTracer *this)

{
  uint local_60;
  RayTraceLight aRStack_58 [60];
  int *local_1c;
  
  RayTraceLight::RayTraceLight(aRStack_58);
  local_60 = (uint)local_60._1_3_;
  std::
  __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>::
  push_back((longlong)(int)this + 0x40,aRStack_58,local_60);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  return;
}


