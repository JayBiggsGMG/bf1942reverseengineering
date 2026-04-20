/*
 * Program: BF1942_r.exe
 * Function: FUN_0071aba9
 * Entry: 0071aba9
 * Naming: address-based
 */


int FUN_0071aba9(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
}


