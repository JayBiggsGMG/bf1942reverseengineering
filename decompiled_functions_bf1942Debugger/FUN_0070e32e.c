/*
 * Program: BF1942_r.exe
 * Function: FUN_0070e32e
 * Entry: 0070e32e
 * Naming: address-based
 */


int FUN_0070e32e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


