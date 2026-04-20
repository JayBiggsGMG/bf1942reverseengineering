/*
 * Program: BF1942_r.exe
 * Function: FUN_005e651d
 * Entry: 005e651d
 * Naming: address-based
 */


undefined4 FUN_005e651d(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_1 < 0x20000000) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 8);
      *(uint *)(in_ECX + 0xc) = param_1 * 8 + iVar2;
      *(int *)(in_ECX + 4) = iVar2;
      *(int *)(in_ECX + 8) = iVar2;
    }
    else {
      FUN_005e60d9();
    }
    uVar1 = 1;
  }
  return uVar1;
}


