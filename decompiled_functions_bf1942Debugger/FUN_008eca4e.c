/*
 * Program: BF1942_r.exe
 * Function: FUN_008eca4e
 * Entry: 008eca4e
 * Naming: address-based
 */


int FUN_008eca4e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}


