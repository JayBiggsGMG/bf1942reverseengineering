/*
 * Program: BF1942_r.exe
 * Function: FUN_007564ca
 * Entry: 007564ca
 * Naming: address-based
 */


int FUN_007564ca(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


