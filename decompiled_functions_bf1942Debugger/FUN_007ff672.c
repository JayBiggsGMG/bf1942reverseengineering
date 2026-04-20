/*
 * Program: BF1942_r.exe
 * Function: FUN_007ff672
 * Entry: 007ff672
 * Naming: address-based
 */


int FUN_007ff672(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


