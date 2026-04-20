// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,unsigned_int,dice::anim::Skin::VerBlend>
// Cleaned: Skin::VerBlend
// Address: 0x0834DAA0


/* __gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*, std::vector<dice::anim::Skin::VerBlend,
   std::allocator<dice::anim::Skin::VerBlend> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,
   std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend> > >, unsigned
   int, dice::anim::Skin::VerBlend>(__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,
   std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend> > >, unsigned
   int, dice::anim::Skin::VerBlend const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,unsigned_int,dice::anim::Skin::VerBlend>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  BoneInfluense *pBVar3;
  int iVar4;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      puVar1[1] = param_4[1];
      puVar1[2] = param_4[2];
      puVar1[5] = 0;
      iVar2 = param_4[4];
      puVar1[4] = 0;
      iVar4 = iVar2 - param_4[3] >> 1;
      puVar1[3] = 0;
      iVar2 = __simple_alloc<dice::anim::Skin::BoneInfluense,std::__default_alloc_template<true,0>>
              ::allocate(iVar4 * 0x38e38e39);
      puVar1[3] = iVar2;
      puVar1[4] = iVar2;
      puVar1[5] = iVar2 + iVar4 * 2;
      pBVar3 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense_const*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense*>
                         (param_4[3],param_4[4],iVar2,0);
      puVar1[4] = pBVar3;
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x18;
  }
  return param_1;
}

