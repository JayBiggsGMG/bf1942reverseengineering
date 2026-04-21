// Original: __uninitialized_fill_n_aux<dice::anim::Skin::BoneInfluense*,unsigned_int,dice::anim::Skin::BoneInfluense>
// Cleaned: Skin::BoneInfluense
// Address: 0x0834DBE0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::Skin::BoneInfluense*
   std::__uninitialized_fill_n_aux<dice::anim::Skin::BoneInfluense*, unsigned int,
   dice::anim::Skin::BoneInfluense>(dice::anim::Skin::BoneInfluense*, unsigned int,
   dice::anim::Skin::BoneInfluense const&, __false_type) */

BoneInfluense *
std::
__uninitialized_fill_n_aux<dice::anim::Skin::BoneInfluense*,unsigned_int,dice::anim::Skin::BoneInfluense>
          (BoneInfluense *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (BoneInfluense *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
      *(undefined4 *)(param_1 + 0xc) = param_3[3];
      *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_3 + 4);
    }
    param_1 = param_1 + 0x12;
  }
  return param_1;
}

