/*
 * Program: BF1942_r.exe
 * Function: FUN_00691c5b
 * Entry: 00691c5b
 * Naming: address-based
 */


bool FUN_00691c5b(void)

{
  int iVar1;
  
  if (DAT_00c6aeac != 0) {
    return true;
  }
  iVar1 = thunk_FUN_00494e6c(0x44);
  if (iVar1 == 0) {
    DAT_00c6aeac = 0;
  }
  else {
    DAT_00c6aeac = FUN_00728f39();
  }
  return DAT_00c6aeac != 0;
}


