/*
 * Program: BF1942_r.exe
 * Function: FUN_007292da
 * Entry: 007292da
 * Naming: address-based
 */


int FUN_007292da(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


