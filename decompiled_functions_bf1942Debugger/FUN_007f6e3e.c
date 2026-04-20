/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6e3e
 * Entry: 007f6e3e
 * Naming: address-based
 */


int FUN_007f6e3e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
}


