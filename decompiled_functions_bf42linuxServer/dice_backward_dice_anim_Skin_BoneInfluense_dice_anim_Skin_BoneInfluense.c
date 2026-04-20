// Original: __copy_backward<dice::anim::Skin::BoneInfluense*,dice::anim::Skin::BoneInfluense*>
// Cleaned: Skin::BoneInfluense
// Address: 0x0834E370


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::Skin::BoneInfluense* std::__copy_backward<dice::anim::Skin::BoneInfluense*,
   dice::anim::Skin::BoneInfluense*>(dice::anim::Skin::BoneInfluense*,
   dice::anim::Skin::BoneInfluense*, dice::anim::Skin::BoneInfluense*,
   std::random_access_iterator_tag) */

BoneInfluense *
std::__copy_backward<dice::anim::Skin::BoneInfluense*,dice::anim::Skin::BoneInfluense*>
          (int param_1,undefined4 *param_2,BoneInfluense *param_3)

{
  int iVar1;
  
  iVar1 = ((int)param_2 - param_1 >> 1) * 0x38e38e39;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(param_3 + -0x12) = *(undefined4 *)((int)param_2 + -0x12);
    *(undefined4 *)(param_3 + -0xe) = *(undefined4 *)((int)param_2 + -0xe);
    *(undefined4 *)(param_3 + -10) = *(undefined4 *)((int)param_2 + -10);
    *(undefined4 *)(param_3 + -6) = *(undefined4 *)((int)param_2 + -6);
    *(undefined2 *)(param_3 + -2) = *(undefined2 *)((int)param_2 + -2);
    param_2 = (undefined4 *)((int)param_2 + -0x12);
    param_3 = param_3 + -0x12;
  }
  return param_3;
}

