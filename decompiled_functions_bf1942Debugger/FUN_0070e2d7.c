/*
 * Program: BF1942_r.exe
 * Function: FUN_0070e2d7
 * Entry: 0070e2d7
 * Naming: address-based
 */


int FUN_0070e2d7(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


