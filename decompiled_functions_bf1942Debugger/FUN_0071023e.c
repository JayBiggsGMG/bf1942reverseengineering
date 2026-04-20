/*
 * Program: BF1942_r.exe
 * Function: FUN_0071023e
 * Entry: 0071023e
 * Naming: address-based
 */


float10 FUN_0071023e(float param_1)

{
  float10 fVar1;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  fVar3 = (float10)param_1;
  if (fVar3 < (float10)10.0) {
    fVar1 = (float10)-10.0;
    if ((!NAN(fVar3) && !NAN(fVar1)) && fVar3 < fVar1 != (fVar3 == fVar1)) {
      iVar2 = FUN_00921ea8();
      fVar3 = extraout_ST0_00 - (float10)iVar2;
    }
  }
  else {
    iVar2 = FUN_00921ea8();
    fVar3 = extraout_ST0 - (float10)iVar2;
  }
  return fVar3;
}


