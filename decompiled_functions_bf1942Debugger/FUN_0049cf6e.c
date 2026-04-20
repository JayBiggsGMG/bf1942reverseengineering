/*
 * Program: BF1942_r.exe
 * Function: FUN_0049cf6e
 * Entry: 0049cf6e
 * Naming: address-based
 */


int FUN_0049cf6e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


