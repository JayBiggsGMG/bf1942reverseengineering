/*
 * Program: BF1942_r.exe
 * Function: FUN_0071aade
 * Entry: 0071aade
 * Naming: address-based
 */


int FUN_0071aade(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
}


