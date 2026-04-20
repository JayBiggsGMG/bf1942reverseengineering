/*
 * Program: BF1942_r.exe
 * Function: FUN_005f5127
 * Entry: 005f5127
 * Naming: address-based
 */


int FUN_005f5127(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


