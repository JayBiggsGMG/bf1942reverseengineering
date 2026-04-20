/*
 * Program: BF1942_r.exe
 * Function: FUN_006d5e4f
 * Entry: 006d5e4f
 * Naming: address-based
 */


int FUN_006d5e4f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 4;
}


