// Original: __copy<dice::anim::Skin::BoneInfluense_const*,dice::anim::Skin::BoneInfluense*>
// Cleaned: Skin::BoneInfluense
// Address: 0x0834E4C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::Skin::BoneInfluense* std::__copy<dice::anim::Skin::BoneInfluense const*,
   dice::anim::Skin::BoneInfluense*>(dice::anim::Skin::BoneInfluense const*,
   dice::anim::Skin::BoneInfluense const*, dice::anim::Skin::BoneInfluense*,
   std::random_access_iterator_tag) */

BoneInfluense *
std::__copy<dice::anim::Skin::BoneInfluense_const*,dice::anim::Skin::BoneInfluense*>
          (undefined4 *param_1,int param_2,BoneInfluense *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (iVar2 = (param_2 - (int)param_1 >> 1) * 0x38e38e39; 0 < iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    *(undefined4 *)(param_3 + 8) = param_1[2];
    *(undefined4 *)(param_3 + 0xc) = param_1[3];
    puVar1 = param_1 + 4;
    param_1 = (undefined4 *)((int)param_1 + 0x12);
    *(undefined2 *)(param_3 + 0x10) = *(undefined2 *)puVar1;
    param_3 = param_3 + 0x12;
  }
  return param_3;
}

