/*
 * Program: BF1942_r.exe
 * Function: FUN_007ff6ed
 * Entry: 007ff6ed
 * Naming: address-based
 */


int FUN_007ff6ed(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


