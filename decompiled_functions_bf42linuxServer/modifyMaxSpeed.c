// Original: modifyMaxSpeed
// Cleaned: modifyMaxSpeed
// Address: 0x0853DC60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WPCloseTo::modifyMaxSpeed(float) */

longdouble __thiscall dice::bf::ai::WPCloseTo::modifyMaxSpeed(WPCloseTo *this,float param_1)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  longdouble lVar5;
  
  uVar2 = *(uint *)(this + 8) & 0xffff;
  if ((uVar2 == 0) ||
     (iVar4 = *informationManager + uVar2 * 8,
     (uint)*(ushort *)(iVar4 + -2) != *(uint *)(this + 8) >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  if (iVar4 == 0) {
    return (longdouble)param_1;
  }
  if ((*(uint *)(iVar4 + 0x10) >> 2 & 1) == 0) {
    if (*(float *)(this + 0x10) <= *(float *)(this + 0xc)) {
      return (longdouble)0;
    }
LAB_0853dcc0:
    lVar5 = (longdouble)param_1;
  }
  else {
    fVar1 = *(float *)(this + 0x10);
    if (*(float *)(this + 0xc) < fVar1) {
      if (*(float *)(this + 0xc) < fVar1 + fVar1) goto LAB_0853dcc0;
      piVar3 = (int *)0x0;
      if (iVar4 != -0x24) {
        piVar3 = *(int **)(iVar4 + 0x2c);
      }
      lVar5 = (longdouble)(**(code **)(*piVar3 + 0x1c))(piVar3);
      lVar5 = (lVar5 * (longdouble)_DAT_086b4520 * (longdouble)*(float *)(this + 0x10)) /
              (longdouble)*(float *)(this + 0xc);
    }
    else {
      piVar3 = (int *)0x0;
      if (iVar4 != -0x24) {
        piVar3 = *(int **)(iVar4 + 0x2c);
      }
      lVar5 = (longdouble)(**(code **)(*piVar3 + 0x1c))(piVar3);
    }
    if ((longdouble)param_1 < lVar5) {
      lVar5 = (longdouble)param_1;
    }
  }
  return lVar5;
}

