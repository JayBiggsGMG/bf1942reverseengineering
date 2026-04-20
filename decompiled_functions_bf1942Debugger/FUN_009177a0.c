/*
 * Program: BF1942_r.exe
 * Function: FUN_009177a0
 * Entry: 009177a0
 * Naming: address-based
 */


int FUN_009177a0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


