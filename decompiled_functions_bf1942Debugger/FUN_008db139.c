/*
 * Program: BF1942_r.exe
 * Function: FUN_008db139
 * Entry: 008db139
 * Naming: address-based
 */


void FUN_008db139(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0x20000000) {
    uVar1 = FUN_005ae61d();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 8);
      FUN_005aed4f(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = FUN_005ae60a();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 8 + iVar2;
      *(int *)(in_ECX + 8) = iVar2 + iVar3 * 8;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    FUN_005ae639();
  }
  return;
}


