/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::erase_at_end
 * Entry: 008825ac
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo>
   >::erase_at_end(unsigned long, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  CompoundStateInfo *this;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  this = (CompoundStateInfo *)(*param_1 + iVar1 * 0x10);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    this = this + -0x10;
    dice::anim::CompoundStateInfo::~CompoundStateInfo(this);
  }
  return;
}


