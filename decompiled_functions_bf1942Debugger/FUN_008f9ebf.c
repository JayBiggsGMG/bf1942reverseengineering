/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9ebf
 * Entry: 008f9ebf
 * Naming: address-based
 */


int FUN_008f9ebf(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  for (; in_ECX != 0; in_ECX = *(int *)(in_ECX + 4)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


