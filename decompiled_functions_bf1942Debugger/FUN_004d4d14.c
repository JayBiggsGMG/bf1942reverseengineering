/*
 * Program: BF1942_r.exe
 * Function: FUN_004d4d14
 * Entry: 004d4d14
 * Naming: address-based
 */


int FUN_004d4d14(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


