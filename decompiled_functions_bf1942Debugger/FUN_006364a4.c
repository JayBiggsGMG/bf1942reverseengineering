/*
 * Program: BF1942_r.exe
 * Function: FUN_006364a4
 * Entry: 006364a4
 * Naming: address-based
 */


void FUN_006364a4(uint param_1)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2;
    }
    thunk_FUN_004b24c6(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&stack0x00000008);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2))) {
    FUN_00635d08(&stack0x00000008,*(int *)(in_ECX + 4) + param_1,*(int *)(in_ECX + 8));
  }
  return;
}


