/*
 * Program: BF1942_r.exe
 * Function: FUN_004b1862
 * Entry: 004b1862
 * Naming: address-based
 */


int FUN_004b1862(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


