/*
 * Program: BF1942_r.exe
 * Function: FUN_005f1923
 * Entry: 005f1923
 * Naming: address-based
 */


int FUN_005f1923(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


