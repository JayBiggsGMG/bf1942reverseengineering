/*
 * Program: BF1942_r.exe
 * Function: FUN_005c640c
 * Entry: 005c640c
 * Naming: address-based
 */


void FUN_005c640c(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0x40000000) {
    uVar1 = thunk_FUN_004736dc();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 4);
      thunk_FUN_0047ed43(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = thunk_FUN_0047360f();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 4 + iVar2;
      *(int *)(in_ECX + 8) = iVar2 + iVar3 * 4;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    thunk_FUN_00473a6a();
  }
  return;
}


