/*
 * Program: BF1942_r.exe
 * Function: FUN_0088ec6f
 * Entry: 0088ec6f
 * Naming: address-based
 */


int FUN_0088ec6f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


