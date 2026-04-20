/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004284dc
 * Entry: 00407d33
 * Naming: address-based
 */


int thunk_FUN_004284dc(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
}


