/*
 * Program: BF1942_r.exe
 * Function: FUN_00574caa
 * Entry: 00574caa
 * Naming: address-based
 */


int FUN_00574caa(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


