/*
 * Program: BF1942_r.exe
 * Function: FUN_005246b8
 * Entry: 005246b8
 * Naming: address-based
 */


void FUN_005246b8(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    uVar2 = *(int *)(in_ECX + 8) * 2;
    if (uVar2 < *(uint *)(in_ECX + 0xc) || uVar2 - *(uint *)(in_ECX + 0xc) == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x10) + -1;
    *(int *)(in_ECX + 0x10) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  return;
}


