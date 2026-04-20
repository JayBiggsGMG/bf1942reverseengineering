/*
 * Program: BF1942_r.exe
 * Function: FUN_008d2ede
 * Entry: 008d2ede
 * Naming: address-based
 */


int FUN_008d2ede(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 4;
}


