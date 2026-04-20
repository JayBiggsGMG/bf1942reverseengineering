/*
 * Program: BF1942_r.exe
 * Function: FUN_0083895a
 * Entry: 0083895a
 * Naming: address-based
 */


void FUN_0083895a(void)

{
  uint *puVar1;
  int in_ECX;
  int iVar2;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    puVar1 = (uint *)(in_ECX + 0xc);
    *puVar1 = *puVar1 + 1;
    if (*(uint *)(in_ECX + 8) <= *puVar1) {
      *puVar1 = 0;
    }
    iVar2 = *(int *)(in_ECX + 0x10) + -1;
    *(int *)(in_ECX + 0x10) = iVar2;
    if (iVar2 == 0) {
      *puVar1 = 0;
    }
  }
  return;
}


