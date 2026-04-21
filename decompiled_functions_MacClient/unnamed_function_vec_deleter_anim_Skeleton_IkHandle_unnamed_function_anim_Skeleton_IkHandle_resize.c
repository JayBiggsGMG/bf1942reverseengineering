/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::resize
 * Entry: 008843c0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle>
   >::resize(unsigned long) */

void __thiscall
std::__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::
resize(__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
       *this,ulong param_1)

{
  ulonglong uVar1;
  uint local_60;
  float local_58;
  float local_54;
  float local_50;
  
  uVar1 = (ulonglong)*(uint *)(this + 4);
  if (uVar1 < param_1) {
    local_60 = (uint)local_60._1_3_;
    local_58 = 0.0;
    local_54 = 0.0;
    local_50 = 0.0;
    append(this,(longlong)(int)param_1 - uVar1,&local_58,local_60);
  }
  else if (param_1 < uVar1) {
    *(ulong *)(this + 4) = param_1;
  }
  return;
}


