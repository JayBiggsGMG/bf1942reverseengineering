/*
 * Program: BF1942_r.exe
 * Function: FUN_007fbdcf
 * Entry: 007fbdcf
 * Naming: address-based
 */


void FUN_007fbdcf(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_007fbbcd(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_007fbbf2(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


