/*
 * Program: BF1942_r.exe
 * Function: FUN_0071bb7b
 * Entry: 0071bb7b
 * Naming: address-based
 */


void FUN_0071bb7b(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    if ((uint)(*(int *)(in_ECX + 8) << 2) <= *(uint *)(in_ECX + 0xc)) {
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


