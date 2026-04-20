/*
 * Program: BF1942_r.exe
 * Function: FUN_0089b86d
 * Entry: 0089b86d
 * Naming: address-based
 */


void FUN_0089b86d(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0x40000000) {
    uVar1 = FUN_00898a5c();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 4);
      FUN_0089a966(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = FUN_0089899f();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 4 + iVar2;
      *(int *)(in_ECX + 8) = iVar2 + iVar3 * 4;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    FUN_00898a6f();
  }
  return;
}


