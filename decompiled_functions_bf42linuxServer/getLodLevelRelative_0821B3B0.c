// Original: getLodLevelRelative
// Cleaned: getLodLevelRelative
// Address: 0x0821B3B0


/* dice::ref2::world::DistCompareLodSelector2::getLodLevelRelative(dice::ref2::world::ICompositeObject
   const*) const */

int __thiscall
dice::ref2::world::DistCompareLodSelector2::getLodLevelRelative
          (DistCompareLodSelector2 *this,ICompositeObject *param_1)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  longdouble lVar4;
  float local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = (float *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_14 = pfVar1[2];
  piVar2 = (int *)(**(code **)(*objectManager + 0x70))(objectManager);
  pfVar1 = (float *)(**(code **)(*piVar2 + 0x38))(piVar2);
  local_2c = *pfVar1;
  local_28 = pfVar1[1];
  local_24 = pfVar1[2];
  local_4c = local_2c - local_1c;
  local_48 = local_28 - local_18;
  local_44 = local_24 - local_14;
  local_54 = (local_44 * local_44 + local_4c * local_4c + local_48 * local_48) *
             LodObject::m_distanceLodFactor;
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  if (rend::renderView != (int *)0x0) {
    lVar4 = (longdouble)(**(code **)(*rend::renderView + 0x18))(rend::renderView);
    local_54 = (float)(lVar4 * lVar4 * (longdouble)local_54);
  }
  if (m_comparisonLodSelectorValue == 0) {
    iVar3 = 0;
  }
  else if (*(short *)(this + 0x20) == 0x101) {
    iVar3 = (*(int *)(this + 0x28) - *(int *)(this + 0x24) >> 2) + 1;
  }
  else {
    std::
    lower_bound<__gnu_cxx::__normal_iterator<float_const*,std::vector<float,std::allocator<float>>>,float>
              (&local_50,*(undefined4 *)(this + 0x24),*(undefined4 *)(this + 0x28),&local_54);
    iVar3 = *(int *)(this + 0x28);
    if (local_50 != *(int *)(this + 0x28)) {
      iVar3 = local_50;
    }
    iVar3 = iVar3 - *(int *)(this + 0x24) >> 2;
  }
  return iVar3;
}

