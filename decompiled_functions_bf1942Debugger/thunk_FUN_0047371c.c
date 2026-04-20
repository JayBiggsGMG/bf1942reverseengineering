/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047371c
 * Entry: 00402fd6
 * Naming: address-based
 */


int thunk_FUN_0047371c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


