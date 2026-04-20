/*
 * Program: BF1942_r.exe
 * Function: FUN_0091fbe6
 * Entry: 0091fbe6
 * Naming: address-based
 */


int FUN_0091fbe6(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


