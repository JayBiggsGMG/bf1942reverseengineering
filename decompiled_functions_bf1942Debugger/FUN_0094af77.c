/*
 * Program: BF1942_r.exe
 * Function: FUN_0094af77
 * Entry: 0094af77
 * Naming: address-based
 */


void FUN_0094af77(int param_1)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    FUN_0094ae96(param_1,iVar1);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_0094ee43(param_1,*(undefined4 *)(param_1 + 4),0x50);
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_0094ee80(param_1);
  return;
}


