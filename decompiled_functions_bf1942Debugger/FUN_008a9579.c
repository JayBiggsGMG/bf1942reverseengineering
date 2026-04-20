/*
 * Program: BF1942_r.exe
 * Function: FUN_008a9579
 * Entry: 008a9579
 * Naming: address-based
 */


float10 FUN_008a9579(float param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  if (param_1 <= 1.0) {
    if (0.0 <= param_1) {
      iVar2 = FUN_00921ea8();
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      else if (99 < iVar2) {
        iVar2 = 99;
      }
      pfVar1 = (float *)(DAT_00d36b40 + iVar2 * 4);
      fVar3 = (float10)pfVar1[1] * (float10)0.0 + (float10)*pfVar1;
    }
    else {
      fVar3 = (float10)0.0;
    }
  }
  else {
    fVar3 = (float10)1.0;
  }
  return fVar3;
}


