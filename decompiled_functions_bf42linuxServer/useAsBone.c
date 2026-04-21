// Original: useAsBone
// Cleaned: useAsBone
// Address: 0x0826F610


/* dice::ref2::world::AnimatedBundleTemplate::useAsBone(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::useAsBone(AnimatedBundleTemplate *this,Vec3 *param_1)

{
  int *piVar1;
  int iVar2;
  int local_3c [11];
  
  local_3c[7] = 0;
  local_3c[2] = 0;
  local_3c[3] = 0;
  local_3c[4] = 0;
  local_3c[5] = 0;
  local_3c[6] = 0;
  local_3c[0] = (**(code **)(*(int *)this + 0x8c))(this);
  local_3c[0] = local_3c[0] + -1;
  local_3c[1] = 0xffffffff;
  local_3c[2] = *(int *)param_1;
  local_3c[3] = *(int *)(param_1 + 4);
  local_3c[4] = *(int *)(param_1 + 8);
  local_3c[5] = 0;
  local_3c[6] = 0;
  local_3c[7] = 0;
  piVar1 = *(int **)(this + 0x168);
  if (piVar1 == *(int **)(this + 0x16c)) {
    std::
    vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>
    ::_M_insert_aux((vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>
                     *)(this + 0x164),*(undefined4 *)(this + 0x168),local_3c,local_3c[0]);
  }
  else {
    iVar2 = 0;
    if (piVar1 != (int *)0x0) {
      *piVar1 = local_3c[0];
      piVar1[1] = -1;
      piVar1[2] = local_3c[2];
      piVar1[3] = local_3c[3];
      piVar1[4] = local_3c[4];
      piVar1[5] = 0;
      piVar1[6] = 0;
      piVar1[7] = 0;
      iVar2 = *(int *)(this + 0x168);
    }
    *(int *)(this + 0x168) = iVar2 + 0x20;
  }
  return;
}

