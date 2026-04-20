/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a8083
 * Entry: 0040ae93
 * Naming: address-based
 */


void thunk_FUN_004a8083(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(DAT_00c1c248 + 0x228));
  if (iVar1 != 0) {
    thunk_FUN_004a724f(iVar1,unaff_retaddr,param_1);
  }
  return;
}


