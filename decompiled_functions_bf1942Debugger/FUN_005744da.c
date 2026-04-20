/*
 * Program: BF1942_r.exe
 * Function: FUN_005744da
 * Entry: 005744da
 * Naming: address-based
 */


void FUN_005744da(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00574414();
  *(undefined4 *)(iVar1 + 4) = param_1;
  return;
}


