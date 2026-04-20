/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a51b
 * Entry: 0056a51b
 * Naming: address-based
 */


int FUN_0056a51b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}


