// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>>
// Cleaned: Skin::VerBlend
// Address: 0x0834D9A0


/* __gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*, std::vector<dice::anim::Skin::VerBlend,
   std::allocator<dice::anim::Skin::VerBlend> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,
   std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*, std::vector<dice::anim::Skin::VerBlend,
   std::allocator<dice::anim::Skin::VerBlend> > >
   >(__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,
   std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*, std::vector<dice::anim::Skin::VerBlend,
   std::allocator<dice::anim::Skin::VerBlend> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*, std::vector<dice::anim::Skin::VerBlend,
   std::allocator<dice::anim::Skin::VerBlend> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  BoneInfluense *pBVar3;
  int iVar4;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      iVar4 = (int)(param_2[4] - param_2[3]) >> 1;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      iVar2 = __simple_alloc<dice::anim::Skin::BoneInfluense,std::__default_alloc_template<true,0>>
              ::allocate(iVar4 * 0x38e38e39);
      puVar1[3] = iVar2;
      puVar1[4] = iVar2;
      puVar1[5] = iVar2 + iVar4 * 2;
      pBVar3 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense_const*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense*>
                         (param_2[3],param_2[4],iVar2,0);
      puVar1[4] = pBVar3;
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x18;
  }
  return param_1;
}

