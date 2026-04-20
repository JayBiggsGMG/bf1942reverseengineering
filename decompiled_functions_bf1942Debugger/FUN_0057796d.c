/*
 * Program: BF1942_r.exe
 * Function: FUN_0057796d
 * Entry: 0057796d
 * Naming: address-based
 */


void FUN_0057796d(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0x20000000) {
    uVar1 = FUN_00574cf8();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 8);
      FUN_00576e0d(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = FUN_00574c73();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 8 + iVar2;
      *(int *)(in_ECX + 8) = iVar2 + iVar3 * 8;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    FUN_00574d0b();
  }
  return;
}


