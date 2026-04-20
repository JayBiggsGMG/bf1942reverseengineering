/*
 * Program: BF1942_r.exe
 * Function: FUN_005efde8
 * Entry: 005efde8
 * Naming: address-based
 */


void FUN_005efde8(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0x6666667) {
    uVar1 = FUN_005ef06e();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 0x28);
      FUN_005efc3b(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = FUN_005ef058();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 0x28 + iVar2;
      *(int *)(in_ECX + 8) = iVar2 + iVar3 * 0x28;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    FUN_005ef084();
  }
  return;
}


