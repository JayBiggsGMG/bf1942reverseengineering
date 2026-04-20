/*
 * Program: BF1942_r.exe
 * Function: FUN_00701c8c
 * Entry: 00701c8c
 * Naming: address-based
 */


undefined4 FUN_00701c8c(uint param_1)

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
    if (param_1 < 0x4444445) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 0x3c);
      *(int *)(in_ECX + 4) = iVar2;
      *(int *)(in_ECX + 8) = iVar2;
      *(uint *)(in_ECX + 0xc) = param_1 * 0x3c + iVar2;
    }
    else {
      FUN_0070109b();
    }
    uVar1 = 1;
  }
  return uVar1;
}


