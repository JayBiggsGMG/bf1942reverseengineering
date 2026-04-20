/*
 * Program: BF1942_r.exe
 * Function: FUN_0083ea85
 * Entry: 0083ea85
 * Naming: address-based
 */


void FUN_0083ea85(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0x20000000) {
    uVar1 = FUN_00834ee4();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 8);
      FUN_0083b1b9(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = FUN_00834b90();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 8 + iVar2;
      *(int *)(in_ECX + 8) = iVar2 + iVar3 * 8;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    FUN_00834ef7();
  }
  return;
}


