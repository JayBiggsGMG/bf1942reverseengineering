/*
 * Program: BF1942_r.exe
 * Function: FUN_005af1b6
 * Entry: 005af1b6
 * Naming: address-based
 */


void FUN_005af1b6(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0x15555556) {
    uVar1 = FUN_00574cdc();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 0xc);
      FUN_00563a5c(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = FUN_00574c54();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 0xc + iVar2;
      *(int *)(in_ECX + 8) = iVar2 + iVar3 * 0xc;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    FUN_005639e5();
  }
  return;
}


