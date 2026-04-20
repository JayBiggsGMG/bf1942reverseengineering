/*
 * Program: BF1942_r.exe
 * Function: FUN_00691c15
 * Entry: 00691c15
 * Naming: address-based
 */


bool FUN_00691c15(void)

{
  int iVar1;
  
  if (DAT_00c6aea0 != 0) {
    return true;
  }
  iVar1 = thunk_FUN_00494e6c(0x78);
  if (iVar1 == 0) {
    DAT_00c6aea0 = 0;
  }
  else {
    DAT_00c6aea0 = FUN_0072885b();
  }
  return DAT_00c6aea0 != 0;
}


