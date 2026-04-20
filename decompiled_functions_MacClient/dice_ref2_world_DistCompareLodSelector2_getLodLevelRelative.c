/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelector2::getLodLevelRelative
 * Entry: 0007bb28
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelector2::getLodLevelRelative(dice::ref2::world::ICompositeObject
   const*) const */

ulonglong __thiscall
dice::ref2::world::DistCompareLodSelector2::getLodLevelRelative
          (DistCompareLodSelector2 *this,ICompositeObject *param_1)

{
  uint uVar1;
  float *pfVar3;
  int *piVar4;
  ulonglong uVar2;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  pfVar3 = (float *)(**(code **)(*(int *)param_1 + 0x30))(param_1);
  dVar7 = (double)pfVar3[2];
  dVar6 = (double)pfVar3[1];
  dVar5 = (double)*pfVar3;
  piVar4 = (int *)(**(code **)(*objectManager + 0x70))();
  pfVar3 = (float *)(**(code **)(*piVar4 + 0x30))();
  local_44 = (float)((double)pfVar3[1] - dVar6);
  local_48 = (float)((double)*pfVar3 - dVar5);
  local_40 = (float)((double)pfVar3[2] - dVar7);
  local_50 = LodObject::m_distanceLodFactor *
             (local_40 * local_40 + local_48 * local_48 + local_44 * local_44);
  local_3c = local_48;
  local_38 = local_44;
  local_34 = local_40;
  if (rend::renderView != (int *)0x0) {
    dVar5 = (double)(**(code **)(*rend::renderView + 0x18))();
    local_50 = local_50 * (float)(dVar5 * dVar5);
  }
  if (m_comparisonLodSelectorValue == 0) {
    uVar2 = 0;
  }
  else if ((this[0x20] == (DistCompareLodSelector2)0x1) &&
          (this[0x21] == (DistCompareLodSelector2)0x1)) {
    uVar2 = (ulonglong)*(uint *)(this + 0x28) + 1;
  }
  else {
    std::
    lower_bound<std::__wrap_iterator<std::vector<float,std::allocator<float>>,float_const*>,float>
              (&local_4c,(ulonglong)*(uint *)(this + 0x24),
               (ulonglong)*(uint *)(this + 0x24) +
               ((ulonglong)*(uint *)(this + 0x28) & 0x3fffffff) * 4,&local_50);
    uVar2 = (ulonglong)*(uint *)(this + 0x28);
    if (local_4c != *(int *)(this + 0x24) + *(uint *)(this + 0x28) * 4) {
      uVar1 = local_4c - *(int *)(this + 0x24);
      uVar2 = (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
    }
  }
  return uVar2;
}


