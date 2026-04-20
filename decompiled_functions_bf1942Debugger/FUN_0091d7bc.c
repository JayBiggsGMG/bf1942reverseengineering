/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d7bc
 * Entry: 0091d7bc
 * Naming: address-based
 */


int FUN_0091d7bc(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


