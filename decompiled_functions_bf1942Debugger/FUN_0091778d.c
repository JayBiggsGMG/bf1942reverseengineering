/*
 * Program: BF1942_r.exe
 * Function: FUN_0091778d
 * Entry: 0091778d
 * Naming: address-based
 */


int FUN_0091778d(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


