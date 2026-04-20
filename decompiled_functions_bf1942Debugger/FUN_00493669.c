/*
 * Program: BF1942_r.exe
 * Function: FUN_00493669
 * Entry: 00493669
 * Naming: address-based
 */


void FUN_00493669(void)

{
  int iVar1;
  
  if (DAT_00c1ddf0 == 0) {
    iVar1 = thunk_FUN_00494e6c(0xc);
    if (iVar1 != 0) {
      DAT_00c1ddf0 = thunk_FUN_004935a1();
      return;
    }
    DAT_00c1ddf0 = 0;
  }
  return;
}


