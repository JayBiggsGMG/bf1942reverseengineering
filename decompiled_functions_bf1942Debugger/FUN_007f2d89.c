/*
 * Program: BF1942_r.exe
 * Function: FUN_007f2d89
 * Entry: 007f2d89
 * Naming: address-based
 */


int FUN_007f2d89(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
}


