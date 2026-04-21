/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>::resize
 * Entry: 008122ec
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> >::resize(unsigned long) */

void __thiscall
std::
__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
::resize(__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
         *this,ulong param_1)

{
  ulonglong uVar1;
  uint local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = (ulonglong)*(uint *)(this + 4);
  if (uVar1 < param_1) {
    local_30 = (uint)local_30._1_3_;
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    local_4 = 0.0;
    append(this,(longlong)(int)param_1 - uVar1,&local_28,local_30);
  }
  else if (param_1 < uVar1) {
    *(ulong *)(this + 4) = param_1;
  }
  return;
}


