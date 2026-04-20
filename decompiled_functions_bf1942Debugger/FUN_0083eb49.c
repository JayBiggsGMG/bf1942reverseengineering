/*
 * Program: BF1942_r.exe
 * Function: FUN_0083eb49
 * Entry: 0083eb49
 * Naming: address-based
 */


void FUN_0083eb49(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0x40000000) {
    uVar1 = FUN_00835203();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 4);
      FUN_0083b1d9(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = FUN_00835216();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 4 + iVar2;
      *(int *)(in_ECX + 8) = iVar2 + iVar3 * 4;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    FUN_00835229();
  }
  return;
}


