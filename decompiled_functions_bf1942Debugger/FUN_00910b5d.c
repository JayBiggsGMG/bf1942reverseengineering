/*
 * Program: BF1942_r.exe
 * Function: FUN_00910b5d
 * Entry: 00910b5d
 * Naming: address-based
 */


int FUN_00910b5d(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


