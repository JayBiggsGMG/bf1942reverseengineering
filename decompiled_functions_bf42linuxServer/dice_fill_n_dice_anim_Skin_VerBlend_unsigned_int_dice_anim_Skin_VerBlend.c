// Original: __uninitialized_fill_n_aux<dice::anim::Skin::VerBlend*,unsigned_int,dice::anim::Skin::VerBlend>
// Cleaned: Skin::VerBlend
// Address: 0x0834D7F0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::Skin::VerBlend* std::__uninitialized_fill_n_aux<dice::anim::Skin::VerBlend*, unsigned
   int, dice::anim::Skin::VerBlend>(dice::anim::Skin::VerBlend*, unsigned int,
   dice::anim::Skin::VerBlend const&, __false_type) */

VerBlend *
std::__uninitialized_fill_n_aux<dice::anim::Skin::VerBlend*,unsigned_int,dice::anim::Skin::VerBlend>
          (VerBlend *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  BoneInfluense *pBVar2;
  int iVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (VerBlend *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
      *(undefined4 *)(param_1 + 0x14) = 0;
      iVar1 = param_3[4];
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar3 = iVar1 - param_3[3] >> 1;
      *(undefined4 *)(param_1 + 0xc) = 0;
      iVar1 = __simple_alloc<dice::anim::Skin::BoneInfluense,std::__default_alloc_template<true,0>>
              ::allocate(iVar3 * 0x38e38e39);
      *(int *)(param_1 + 0xc) = iVar1;
      *(int *)(param_1 + 0x10) = iVar1;
      *(int *)(param_1 + 0x14) = iVar1 + iVar3 * 2;
      pBVar2 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense_const*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense*>
                         (param_3[3],param_3[4],iVar1,0);
      *(BoneInfluense **)(param_1 + 0x10) = pBVar2;
    }
    param_1 = param_1 + 0x18;
  }
  return param_1;
}

