/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004736dc
 * Entry: 004065f5
 * Naming: address-based
 */


int thunk_FUN_004736dc(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


