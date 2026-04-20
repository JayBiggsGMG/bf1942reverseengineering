/*
 * Program: BF1942_r.exe
 * Function: FUN_0061bb9c
 * Entry: 0061bb9c
 * Naming: address-based
 */


int FUN_0061bb9c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


