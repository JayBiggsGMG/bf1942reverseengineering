// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,dice::anim::Skin::VerBlend*>
// Cleaned: Skin::VerBlend
// Address: 0x0834D8C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::Skin::VerBlend*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,
   std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend> > >,
   dice::anim::Skin::VerBlend*>(__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,
   std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*, std::vector<dice::anim::Skin::VerBlend,
   std::allocator<dice::anim::Skin::VerBlend> > >, dice::anim::Skin::VerBlend*, __false_type) */

VerBlend *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,dice::anim::Skin::VerBlend*>
          (undefined4 *param_1,undefined4 *param_2,VerBlend *param_3)

{
  int iVar1;
  BoneInfluense *pBVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (VerBlend *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
      *(undefined4 *)(param_3 + 8) = param_1[2];
      iVar3 = (int)(param_1[4] - param_1[3]) >> 1;
      *(undefined4 *)(param_3 + 0xc) = 0;
      *(undefined4 *)(param_3 + 0x10) = 0;
      *(undefined4 *)(param_3 + 0x14) = 0;
      iVar1 = __simple_alloc<dice::anim::Skin::BoneInfluense,std::__default_alloc_template<true,0>>
              ::allocate(iVar3 * 0x38e38e39);
      *(int *)(param_3 + 0xc) = iVar1;
      *(int *)(param_3 + 0x10) = iVar1;
      *(int *)(param_3 + 0x14) = iVar1 + iVar3 * 2;
      pBVar2 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense_const*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense*>
                         (param_1[3],param_1[4],iVar1,0);
      *(BoneInfluense **)(param_3 + 0x10) = pBVar2;
    }
    param_3 = param_3 + 0x18;
  }
  return param_3;
}

