/*
 * Program: BF1942_r.exe
 * Function: FUN_00605472
 * Entry: 00605472
 * Naming: address-based
 */


void FUN_00605472(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(4);
  if (iVar1 == 0) {
    DAT_00c4d2bc = 0;
  }
  else {
    DAT_00c4d2bc = FUN_006c1a71();
  }
  return;
}


