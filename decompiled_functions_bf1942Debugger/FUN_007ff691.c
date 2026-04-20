/*
 * Program: BF1942_r.exe
 * Function: FUN_007ff691
 * Entry: 007ff691
 * Naming: address-based
 */


int FUN_007ff691(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 4;
}


