/*
 * Program: BF1942_r.exe
 * Function: FUN_006f3ac9
 * Entry: 006f3ac9
 * Naming: address-based
 */


undefined4 FUN_006f3ac9(undefined4 param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_00494e6c(0x38);
  if ((param_2 & 0x20) == 0) {
    if (iVar1 != 0) {
      uVar2 = FUN_0074a2ef();
      return uVar2;
    }
  }
  else if (iVar1 != 0) {
    uVar2 = FUN_0074aa2e();
    return uVar2;
  }
  return 0;
}


