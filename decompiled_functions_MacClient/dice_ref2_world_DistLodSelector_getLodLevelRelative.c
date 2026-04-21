/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistLodSelector::getLodLevelRelative
 * Entry: 0007cd7c
 * Naming: semantic
 */


/* dice::ref2::world::DistLodSelector::getLodLevelRelative(dice::ref2::world::ICompositeObject
   const*) const */

ulonglong __thiscall
dice::ref2::world::DistLodSelector::getLodLevelRelative
          (DistLodSelector *this,ICompositeObject *param_1)

{
  uint uVar1;
  int iVar3;
  int *piVar4;
  ulonglong uVar2;
  double dVar5;
  float local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar3 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
  local_38 = *(float *)(iVar3 + 0x30);
  local_30 = *(float *)(iVar3 + 0x38);
  local_34 = *(float *)(iVar3 + 0x34);
  piVar4 = (int *)(**(code **)(*objectManager + 0x70))();
  iVar3 = (**(code **)(*piVar4 + 0x38))();
  local_2c = *(float *)(iVar3 + 0x30);
  local_28 = *(float *)(iVar3 + 0x34);
  local_24 = *(float *)(iVar3 + 0x38);
  dVar5 = 0.0;
  if ((*(uint *)(param_1 + 4) & 0x80000) == 0) {
    dVar5 = (double)(**(code **)(*(int *)param_1 + 0x40))(param_1);
  }
  local_1c = local_28 - local_34;
  local_20 = local_2c - local_38;
  local_18 = local_24 - local_30;
  local_40 = LodObject::m_distanceLodFactor *
             ((local_18 * local_18 + local_20 * local_20 + local_1c * local_1c) -
             (float)(dVar5 * dVar5));
  if (rend::renderView != (int *)0x0) {
    dVar5 = (double)(**(code **)(*rend::renderView + 0x18))();
    local_40 = local_40 * (float)(dVar5 * dVar5);
  }
  std::
  lower_bound<std::__wrap_iterator<std::vector<float,std::allocator<float>>,float_const*>,float>
            (&local_3c,(ulonglong)*(uint *)(this + 0x20),
             (ulonglong)*(uint *)(this + 0x20) +
             ((ulonglong)*(uint *)(this + 0x24) & 0x3fffffff) * 4,&local_40);
  uVar2 = (ulonglong)*(uint *)(this + 0x24);
  if (local_3c != *(int *)(this + 0x20) + *(uint *)(this + 0x24) * 4) {
    uVar1 = local_3c - *(int *)(this + 0x20);
    uVar2 = (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
  }
  return uVar2;
}


