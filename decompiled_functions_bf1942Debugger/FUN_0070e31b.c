/*
 * Program: BF1942_r.exe
 * Function: FUN_0070e31b
 * Entry: 0070e31b
 * Naming: address-based
 */


int FUN_0070e31b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


