/*
 * Program: BF1942_r.exe
 * Function: FUN_00714114
 * Entry: 00714114
 * Naming: address-based
 */


void FUN_00714114(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0x3c3c3c4) {
    uVar1 = FUN_00713097();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 0x44);
      FUN_00713944(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = FUN_007130ad();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 0x44 + iVar2;
      *(int *)(in_ECX + 8) = iVar3 * 0x44 + iVar2;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    FUN_007130c3();
  }
  return;
}


