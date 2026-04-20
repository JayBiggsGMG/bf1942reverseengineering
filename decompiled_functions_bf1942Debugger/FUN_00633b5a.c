/*
 * Program: BF1942_r.exe
 * Function: FUN_00633b5a
 * Entry: 00633b5a
 * Naming: address-based
 */


undefined4 FUN_00633b5a(uint param_1)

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
    if (param_1 < 0x10000000) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 0x10);
      *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
      *(int *)(in_ECX + 4) = iVar2;
      *(int *)(in_ECX + 8) = iVar2;
    }
    else {
      FUN_006319f1();
    }
    uVar1 = 1;
  }
  return uVar1;
}


