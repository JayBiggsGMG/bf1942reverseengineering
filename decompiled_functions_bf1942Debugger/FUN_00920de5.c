/*
 * Program: BF1942_r.exe
 * Function: FUN_00920de5
 * Entry: 00920de5
 * Naming: address-based
 */


float10 FUN_00920de5(void)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 extraout_ST0;
  
  FUN_00920dc7();
  fVar4 = (float10)FUN_00920ec6();
  pfVar1 = *(float **)(in_ECX + 8);
  fVar2 = pfVar1[2];
  if (fVar4 < (float10)*pfVar1 == (fVar4 == (float10)*pfVar1)) {
    if (fVar4 < (float10)pfVar1[1]) {
      iVar3 = FUN_00921ea8();
      if (iVar3 == 0) {
        fVar4 = ((extraout_ST0 - (float10)*pfVar1) * (float10)pfVar1[3]) /
                ((float10)pfVar1[1] - (float10)*pfVar1);
      }
      else if (iVar3 == 1) {
        fVar4 = (float10)FUN_00920d66((float)extraout_ST0);
      }
      else if (iVar3 == 2) {
        fVar4 = (float10)FUN_00920d9a((float)extraout_ST0);
      }
      else {
        fVar4 = (float10)fVar2;
      }
      return fVar4 + (float10)fVar2;
    }
  }
  else if ((*pfVar1 != pfVar1[1]) || (fVar4 < (float10)*pfVar1)) {
    return (float10)fVar2;
  }
  return (float10)fVar2 + (float10)pfVar1[3];
}


