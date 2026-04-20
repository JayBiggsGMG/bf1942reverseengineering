/*
 * Program: BF1942_r.exe
 * Function: FUN_006f3be6
 * Entry: 006f3be6
 * Naming: address-based
 */


int FUN_006f3be6(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}


