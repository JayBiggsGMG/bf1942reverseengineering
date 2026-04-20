/*
 * Program: BF1942_r.exe
 * Function: FUN_007564b7
 * Entry: 007564b7
 * Naming: address-based
 */


int FUN_007564b7(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


