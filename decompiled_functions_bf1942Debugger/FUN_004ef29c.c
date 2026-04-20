/*
 * Program: BF1942_r.exe
 * Function: FUN_004ef29c
 * Entry: 004ef29c
 * Naming: address-based
 */


int FUN_004ef29c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 5;
}


