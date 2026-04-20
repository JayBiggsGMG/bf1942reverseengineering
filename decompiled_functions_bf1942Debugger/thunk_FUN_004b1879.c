/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b1879
 * Entry: 00406b59
 * Naming: address-based
 */


int thunk_FUN_004b1879(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


