/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelector::getLodLevelRelative
 * Entry: 0007b5f0
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelector::getLodLevelRelative(dice::ref2::world::ICompositeObject
   const*) const */

ulonglong __thiscall
dice::ref2::world::DistCompareLodSelector::getLodLevelRelative
          (DistCompareLodSelector *this,ICompositeObject *param_1)

{
  uint uVar1;
  float *pfVar3;
  int *piVar4;
  ulonglong uVar2;
  double dVar5;
  double dVar6;
  double dVar7;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  if ((*(int *)(this + 0x24) == 1) && (**(float **)(this + 0x20) == 0.5)) {
    uVar2 = (ulonglong)
            (LZCOUNT(((uint)(byte)((*(float *)(this + 0x2c) < 0.5) << 3) << 0x1c) >> 0x1f) << 0x20)
            >> 0x25;
  }
  else {
    if (0.0 < *(float *)(this + 0x30)) {
      pfVar3 = (float *)(**(code **)(*(int *)param_1 + 0x30))(param_1);
      dVar7 = (double)pfVar3[2];
      dVar6 = (double)pfVar3[1];
      dVar5 = (double)*pfVar3;
      piVar4 = (int *)(**(code **)(*objectManager + 0x70))();
      pfVar3 = (float *)(**(code **)(*piVar4 + 0x30))();
      local_48 = (float)((double)pfVar3[1] - dVar6);
      local_4c = (float)((double)*pfVar3 - dVar5);
      local_44 = (float)((double)pfVar3[2] - dVar7);
      dVar5 = (double)(LodObject::m_distanceLodFactor *
                      (local_44 * local_44 + local_4c * local_4c + local_48 * local_48));
      local_40 = local_4c;
      local_3c = local_48;
      local_38 = local_44;
      if (rend::renderView != (int *)0x0) {
        dVar6 = (double)(**(code **)(*rend::renderView + 0x18))();
        dVar5 = (double)(float)(dVar5 * (double)(float)(dVar6 * dVar6));
      }
      if ((double)*(float *)(this + 0x30) < dVar5) {
        return 0;
      }
    }
    std::
    lower_bound<std::__wrap_iterator<std::vector<float,std::allocator<float>>,float_const*>,float>
              (&local_50,(ulonglong)*(uint *)(this + 0x20),
               (ulonglong)*(uint *)(this + 0x20) +
               ((ulonglong)*(uint *)(this + 0x24) & 0x3fffffff) * 4,(longlong)(int)this + 0x2c);
    uVar2 = (ulonglong)*(uint *)(this + 0x24);
    if (local_50 != *(int *)(this + 0x20) + *(uint *)(this + 0x24) * 4) {
      uVar1 = local_50 - *(int *)(this + 0x20);
      uVar2 = (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
    }
  }
  return uVar2;
}


