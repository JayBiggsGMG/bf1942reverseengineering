/*
 * Program: BF1942_r.exe
 * Function: FUN_0071aa4f
 * Entry: 0071aa4f
 * Naming: address-based
 */


int FUN_0071aa4f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 4;
}


