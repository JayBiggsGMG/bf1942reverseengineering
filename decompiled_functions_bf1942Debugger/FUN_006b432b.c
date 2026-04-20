/*
 * Program: BF1942_r.exe
 * Function: FUN_006b432b
 * Entry: 006b432b
 * Naming: address-based
 */


void FUN_006b432b(void)

{
  int iVar1;
  
  iVar1 = DAT_00c7474c;
  if (DAT_00c7474c != 0) {
    FUN_006b3b2f();
    thunk_FUN_00494f3a(iVar1);
    DAT_00c7474c = 0;
  }
  iVar1 = thunk_FUN_00494e6c(0x434);
  if (iVar1 != 0) {
    DAT_00c7474c = FUN_006b34d0();
    return;
  }
  DAT_00c7474c = 0;
  return;
}


