/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ad24
 * Entry: 0075ad24
 * Naming: address-based
 */


int FUN_0075ad24(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x2c;
}


