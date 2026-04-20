/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1c9e
 * Entry: 006d1c9e
 * Naming: address-based
 */


void FUN_006d1c9e(uint param_1)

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
    FUN_00634f61(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&stack0x00000008);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 1))) {
    FUN_006d19ea(&stack0x00000008,*(int *)(in_ECX + 4) + param_1 * 2,*(int *)(in_ECX + 8));
  }
  return;
}


