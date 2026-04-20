/*
 * Program: BF1942_r.exe
 * Function: FUN_005e3de5
 * Entry: 005e3de5
 * Naming: address-based
 */


void FUN_005e3de5(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x6c);
  if (iVar1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_005e37bd(param_1);
  }
  FUN_005e13e1(&param_1);
  iVar1 = FUN_005de171();
  DAT_00c4cb70 = iVar1 + -1;
  return;
}


