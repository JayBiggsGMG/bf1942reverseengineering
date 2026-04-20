/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1a40
 * Entry: 006d1a40
 * Naming: address-based
 */


void FUN_006d1a40(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0xe38e38f) {
    uVar1 = FUN_006d130b();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 0x12);
      FUN_006d1886(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = FUN_0063137b();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 0x12 + iVar2;
      *(int *)(in_ECX + 8) = iVar2 + iVar3 * 0x12;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    FUN_006d1321();
  }
  return;
}


