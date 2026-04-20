/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6f8a
 * Entry: 007f6f8a
 * Naming: address-based
 */


int FUN_007f6f8a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
}


