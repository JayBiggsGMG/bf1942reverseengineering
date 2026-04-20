/*
 * Program: BF1942_r.exe
 * Function: FUN_008477ad
 * Entry: 008477ad
 * Naming: address-based
 */


int FUN_008477ad(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


