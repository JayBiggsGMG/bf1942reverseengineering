/*
 * Program: BF1942_r.exe
 * Function: FUN_0071aa7e
 * Entry: 0071aa7e
 * Naming: address-based
 */


int FUN_0071aa7e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}


