/*
 * Program: BF1942_r.exe
 * Function: FUN_004f432f
 * Entry: 004f432f
 * Naming: address-based
 */


void FUN_004f432f(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 1;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 1;
    }
    FUN_004f3eda(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&stack0x00000008);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 1))) {
    FUN_004f3045(&stack0x00000008,*(int *)(in_ECX + 4) + param_1 * 2,*(int *)(in_ECX + 8));
  }
  return;
}


