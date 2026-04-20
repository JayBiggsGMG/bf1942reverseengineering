/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0ce6
 * Entry: 005b0ce6
 * Naming: address-based
 */


int FUN_005b0ce6(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


