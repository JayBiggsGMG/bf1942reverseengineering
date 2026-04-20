/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::~__vec_deleter_helper
 * Entry: 00883ac0
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::anim::CompoundStateInfo,
   std::allocator<dice::anim::CompoundStateInfo> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::
~__vec_deleter_helper
          (__vec_deleter_helper<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
           *this)

{
  CompoundStateInfo *pCVar1;
  CompoundStateInfo *this_00;
  
  pCVar1 = (CompoundStateInfo *)(*(int *)this + *(int *)(this + 0xc) * 0x10);
  this_00 = pCVar1 + *(int *)(this + 4) * 0x10;
  while (pCVar1 < this_00) {
    this_00 = this_00 + -0x10;
    dice::anim::CompoundStateInfo::~CompoundStateInfo(this_00);
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::
  ~__vec_deleter((__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
                  *)this);
  return;
}


