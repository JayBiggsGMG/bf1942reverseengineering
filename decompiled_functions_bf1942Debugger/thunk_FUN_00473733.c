/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00473733
 * Entry: 0040302b
 * Naming: address-based
 */


int thunk_FUN_00473733(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


