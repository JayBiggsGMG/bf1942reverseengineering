/*
 * Program: BF1942_r.exe
 * Function: FUN_006b4b0e
 * Entry: 006b4b0e
 * Naming: address-based
 */


undefined4 FUN_006b4b0e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x58))();
  if (iVar1 != 0) {
    uVar2 = thunk_FUN_0042029c();
    return uVar2;
  }
  return 0;
}


