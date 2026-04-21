// Original: getLodLevelRelative
// Cleaned: getLodLevelRelative
// Address: 0x0821AE80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::DistCompareLodSelector::getLodLevelRelative(dice::ref2::world::ICompositeObject
   const*) const */

int __thiscall
dice::ref2::world::DistCompareLodSelector::getLodLevelRelative
          (DistCompareLodSelector *this,ICompositeObject *param_1)

{
  float fVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  longdouble lVar5;
  longdouble lVar6;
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
  
  pfVar2 = *(float **)(this + 0x20);
  if ((*(int *)(this + 0x24) - (int)pfVar2 >> 2 == 1) &&
     (fVar1 = *pfVar2,
     (byte)(fVar1 < _DAT_086648e8 |
            (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648e8)) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar1 == _DAT_086648e8) << 0xe) >> 8)) == 0x40)) {
    if (_DAT_086648e8 <= *(float *)(this + 0x2c)) {
      return 1;
    }
LAB_0821af5f:
    iVar4 = 0;
  }
  else {
    if (0.0 < *(float *)(this + 0x30)) {
      pfVar2 = (float *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      local_1c = *pfVar2;
      local_18 = pfVar2[1];
      local_14 = pfVar2[2];
      piVar3 = (int *)(**(code **)(*objectManager + 0x70))(objectManager);
      pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))(piVar3);
      local_2c = *pfVar2;
      local_28 = pfVar2[1];
      local_24 = pfVar2[2];
      local_4c = local_2c - local_1c;
      local_48 = local_28 - local_18;
      local_44 = local_24 - local_14;
      lVar5 = ((longdouble)local_44 * (longdouble)local_44 +
              (longdouble)local_4c * (longdouble)local_4c +
              (longdouble)local_48 * (longdouble)local_48) *
              (longdouble)LodObject::m_distanceLodFactor;
      local_3c = local_4c;
      local_38 = local_48;
      local_34 = local_44;
      if (rend::renderView != (int *)0x0) {
        lVar6 = (longdouble)(**(code **)(*rend::renderView + 0x18))(rend::renderView);
        lVar5 = (longdouble)(float)lVar5 * lVar6 * lVar6;
      }
      if ((longdouble)*(float *)(this + 0x30) < lVar5) goto LAB_0821af5f;
      pfVar2 = *(float **)(this + 0x20);
    }
    std::
    lower_bound<__gnu_cxx::__normal_iterator<float_const*,std::vector<float,std::allocator<float>>>,float>
              (&local_50,pfVar2,*(undefined4 *)(this + 0x24),this + 0x2c);
    iVar4 = *(int *)(this + 0x24);
    if (local_50 != *(int *)(this + 0x24)) {
      iVar4 = local_50;
    }
    iVar4 = iVar4 - *(int *)(this + 0x20) >> 2;
  }
  return iVar4;
}

