// Original: getLodLevelRelative
// Cleaned: getLodLevelRelative
// Address: 0x0821CBA0


/* dice::ref2::world::DistLodSelector::getLodLevelRelative(dice::ref2::world::ICompositeObject
   const*) const */

int __thiscall
dice::ref2::world::DistLodSelector::getLodLevelRelative
          (DistLodSelector *this,ICompositeObject *param_1)

{
  int iVar1;
  int *piVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  float local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  local_1c = *(float *)(iVar1 + 0x30);
  local_18 = *(float *)(iVar1 + 0x34);
  local_14 = *(float *)(iVar1 + 0x38);
  piVar2 = (int *)(**(code **)(*objectManager + 0x70))(objectManager);
  iVar1 = (**(code **)(*piVar2 + 0x40))(piVar2);
  local_2c = *(float *)(iVar1 + 0x30);
  local_28 = *(float *)(iVar1 + 0x34);
  local_24 = *(float *)(iVar1 + 0x38);
  lVar6 = (longdouble)0;
  if (((byte)param_1[6] & 8) == 0) {
    lVar6 = (longdouble)(**(code **)(*(int *)param_1 + 0x48))(param_1);
  }
  lVar3 = (longdouble)local_2c - (longdouble)local_1c;
  lVar4 = (longdouble)local_28 - (longdouble)local_18;
  lVar5 = (longdouble)local_24 - (longdouble)local_14;
  local_3c = (float)lVar3;
  local_38 = (float)lVar4;
  local_34 = (float)lVar5;
  local_44 = (float)(((lVar3 * lVar3 + lVar4 * lVar4 + lVar5 * lVar5) - lVar6 * lVar6) *
                    (longdouble)LodObject::m_distanceLodFactor);
  if (rend::renderView != (int *)0x0) {
    lVar6 = (longdouble)(**(code **)(*rend::renderView + 0x18))(rend::renderView);
    local_44 = (float)(lVar6 * lVar6 * (longdouble)local_44);
  }
  std::
  lower_bound<__gnu_cxx::__normal_iterator<float_const*,std::vector<float,std::allocator<float>>>,float>
            (&local_40,*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x24),&local_44);
  iVar1 = *(int *)(this + 0x24);
  if (local_40 != *(int *)(this + 0x24)) {
    iVar1 = local_40;
  }
  return iVar1 - *(int *)(this + 0x20) >> 2;
}

