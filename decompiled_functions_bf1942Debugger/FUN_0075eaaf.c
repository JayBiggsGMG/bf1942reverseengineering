/*
 * Program: BF1942_r.exe
 * Function: FUN_0075eaaf
 * Entry: 0075eaaf
 * Naming: address-based
 */


float10 FUN_0075eaaf(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float local_c;
  float local_8;
  
  FUN_0075e734(param_1);
  iVar2 = FUN_00921ea8();
  fVar1 = (float)((extraout_ST1 - (float10)iVar2 / extraout_ST0) /
                 ((float10)(iVar2 + 1) / extraout_ST0 - (float10)iVar2 / extraout_ST0));
  FUN_0075ea01(&local_c,iVar2);
  return (float10)local_8 * (float10)fVar1 + ((float10)1 - (float10)fVar1) * (float10)local_c;
}


