/*
 * Program: BF1942_r.exe
 * Function: FUN_0074d5d9
 * Entry: 0074d5d9
 * Naming: address-based
 */


int FUN_0074d5d9(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


