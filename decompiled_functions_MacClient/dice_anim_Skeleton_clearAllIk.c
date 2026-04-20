/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::clearAllIk
 * Entry: 003bb6a4
 * Naming: semantic
 */


/* dice::anim::Skeleton::clearAllIk() */

void __thiscall dice::anim::Skeleton::clearAllIk(Skeleton *this)

{
  int iVar1;
  
  for (iVar1 = *(int *)(this + 8); iVar1 != *(int *)(this + 8) + *(int *)(this + 0xc) * 0x50;
      iVar1 = iVar1 + 0x50) {
    *(undefined4 *)(*(int *)this + *(int *)(iVar1 + 0x4c) * 0xe8 + 0xe0) = 0xffffffff;
  }
  std::__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
  ::resize((__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
            *)(this + 8),0);
  return;
}


