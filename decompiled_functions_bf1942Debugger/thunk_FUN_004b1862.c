/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b1862
 * Entry: 00405c09
 * Naming: address-based
 */


int thunk_FUN_004b1862(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


