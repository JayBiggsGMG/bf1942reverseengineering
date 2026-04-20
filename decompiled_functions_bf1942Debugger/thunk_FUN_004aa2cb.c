/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004aa2cb
 * Entry: 00406f4b
 * Naming: address-based
 */


int thunk_FUN_004aa2cb(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x28;
}


