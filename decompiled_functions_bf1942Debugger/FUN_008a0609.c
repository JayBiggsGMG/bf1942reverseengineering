/*
 * Program: BF1942_r.exe
 * Function: FUN_008a0609
 * Entry: 008a0609
 * Naming: address-based
 */


int FUN_008a0609(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


