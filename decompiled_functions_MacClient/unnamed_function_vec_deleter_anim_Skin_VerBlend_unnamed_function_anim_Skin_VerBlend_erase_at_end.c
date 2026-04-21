/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::erase_at_end
 * Entry: 0088529c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend>
   >::erase_at_end(unsigned long, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::
     erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  iVar1 = *param_1 + iVar1 * 0x18;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
    ~__vec_deleter((__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                    *)(iVar1 + -0xc));
    iVar1 = iVar1 + -0x18;
  }
  return;
}


