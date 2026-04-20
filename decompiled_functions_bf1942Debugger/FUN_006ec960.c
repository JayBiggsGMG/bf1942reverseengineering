/*
 * Program: BF1942_r.exe
 * Function: FUN_006ec960
 * Entry: 006ec960
 * Naming: address-based
 */


void FUN_006ec960(uint param_1)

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
    FUN_006ec583(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&stack0x00000008);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2))) {
    FUN_006ec551(&stack0x00000008,*(int *)(in_ECX + 4) + param_1,*(int *)(in_ECX + 8));
  }
  return;
}


