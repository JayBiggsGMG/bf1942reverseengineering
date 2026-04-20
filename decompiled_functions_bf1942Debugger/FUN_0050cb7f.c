/*
 * Program: BF1942_r.exe
 * Function: FUN_0050cb7f
 * Entry: 0050cb7f
 * Naming: address-based
 */


int FUN_0050cb7f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


