/*
 * Program: BF1942_r.exe
 * Function: FUN_008a9c52
 * Entry: 008a9c52
 * Naming: address-based
 */


float10 FUN_008a9c52(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float10 extraout_ST0;
  
  if (param_1 <= 1.0) {
    if (0.0 <= param_1) {
      uVar1 = FUN_00921ea8();
      iVar2 = FUN_00921ea8(uVar1);
      pfVar3 = (float *)(DAT_00d36b44 + iVar2 * -4);
      fVar4 = extraout_ST0 * (float10)pfVar3[1] + ((float10)1 - extraout_ST0) * (float10)*pfVar3;
    }
    else {
      fVar4 = (float10)0.0;
    }
  }
  else {
    fVar4 = (float10)param_1 * (float10)0.01 + (float10)1.0;
  }
  return fVar4;
}


