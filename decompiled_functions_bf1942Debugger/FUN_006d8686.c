/*
 * Program: BF1942_r.exe
 * Function: FUN_006d8686
 * Entry: 006d8686
 * Naming: address-based
 */


int FUN_006d8686(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


