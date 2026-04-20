/*
 * Program: BF1942_r.exe
 * Function: FUN_006f3a92
 * Entry: 006f3a92
 * Naming: address-based
 */


undefined4 FUN_006f3a92(undefined4 param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 & 0x20) == 0) {
    iVar1 = thunk_FUN_00494e6c(0x50);
    if (iVar1 != 0) {
      uVar2 = FUN_00749561();
      return uVar2;
    }
  }
  else {
    iVar1 = thunk_FUN_00494e6c(0x48);
    if (iVar1 != 0) {
      uVar2 = FUN_00749b2f();
      return uVar2;
    }
  }
  return 0;
}


