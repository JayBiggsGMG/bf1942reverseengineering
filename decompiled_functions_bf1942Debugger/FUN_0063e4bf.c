/*
 * Program: BF1942_r.exe
 * Function: FUN_0063e4bf
 * Entry: 0063e4bf
 * Naming: address-based
 */


int FUN_0063e4bf(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x4c;
}


