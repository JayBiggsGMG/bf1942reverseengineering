/*
 * Program: BF1942_r.exe
 * Function: FUN_008dfc0b
 * Entry: 008dfc0b
 * Naming: address-based
 */


void FUN_008dfc0b(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008df148();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  }
  return;
}


