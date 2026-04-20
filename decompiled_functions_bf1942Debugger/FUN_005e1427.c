/*
 * Program: BF1942_r.exe
 * Function: FUN_005e1427
 * Entry: 005e1427
 * Naming: address-based
 */


void FUN_005e1427(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(100);
  if (iVar1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_005e0ddc(param_1);
  }
  FUN_005e13e1(&param_1);
  iVar1 = FUN_005de171();
  DAT_00c4cb70 = iVar1 + -1;
  return;
}


