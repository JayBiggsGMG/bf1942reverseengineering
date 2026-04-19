// Function: FUN_006936a0
// Address: 006936a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_006936a0(void)

{
  double dVar1;
  double *pdVar2;
  double *pdVar3;
  float10 fVar4;
  undefined1 local_30 [24];
  undefined1 local_18 [24];
  
  pdVar2 = (double *)FUN_00693590(local_30);
  pdVar3 = (double *)FUN_00693590(local_18);
  dVar1 = *pdVar3 * *pdVar2 + pdVar2[1] * pdVar3[1] + pdVar2[2] * pdVar3[2];
  if (_DAT_008d1a60 <= dVar1) {
    return (float10)_DAT_008d2a78;
  }
  if (dVar1 < _DAT_008eb250 != (dVar1 == _DAT_008eb250)) {
    return (float10)_DAT_0091c358;
  }
  fVar4 = (float10)_CIacos(dVar1);
  return fVar4;
}


