/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004316b2
 * Entry: 004022a2
 * Naming: address-based
 */


int thunk_FUN_004316b2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x24;
}


