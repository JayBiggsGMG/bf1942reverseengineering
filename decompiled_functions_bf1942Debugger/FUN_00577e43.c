/*
 * Program: BF1942_r.exe
 * Function: FUN_00577e43
 * Entry: 00577e43
 * Naming: address-based
 */


void FUN_00577e43(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1;
  param_1 = *(undefined4 *)(param_1 + 0x48);
  piVar2 = (int *)FUN_00515c26(&param_1);
  *piVar2 = iVar1;
  return;
}


