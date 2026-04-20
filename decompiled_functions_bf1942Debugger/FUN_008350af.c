/*
 * Program: BF1942_r.exe
 * Function: FUN_008350af
 * Entry: 008350af
 * Naming: address-based
 */


int FUN_008350af(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}


