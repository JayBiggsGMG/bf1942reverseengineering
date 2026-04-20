/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ab9f5
 * Entry: 0040bcc6
 * Naming: address-based
 */


undefined4 thunk_FUN_004ab9f5(uint param_1)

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
    if (param_1 < 0x6666667) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 0x28);
      *(uint *)(in_ECX + 0xc) = param_1 * 0x28 + iVar2;
      *(int *)(in_ECX + 4) = iVar2;
      *(int *)(in_ECX + 8) = iVar2;
    }
    else {
      thunk_FUN_004aa434();
    }
    uVar1 = 1;
  }
  return uVar1;
}


