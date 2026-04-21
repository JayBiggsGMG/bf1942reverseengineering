// Original: sqrDist
// Cleaned: sqrDist
// Address: 0x08651B60


/* dice::bf::ai::AreaAssignment::sqrDist(float*) */

longdouble __thiscall dice::bf::ai::AreaAssignment::sqrDist(AreaAssignment *this,float *param_1)

{
  longdouble lVar1;
  int iVar2;
  longdouble lVar3;
  longdouble lVar4;
  
  iVar2 = 0;
  lVar1 = (longdouble)0;
  lVar4 = lVar1;
  if (0 < *(int *)(this + 0x44)) {
    do {
      lVar3 = (longdouble)param_1[iVar2];
      if (lVar1 < lVar3) {
        lVar4 = lVar3 * lVar3 + lVar4;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x44));
  }
  return lVar4;
}

