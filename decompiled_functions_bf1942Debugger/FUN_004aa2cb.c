/*
 * Program: BF1942_r.exe
 * Function: FUN_004aa2cb
 * Entry: 004aa2cb
 * Naming: address-based
 */


int FUN_004aa2cb(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x28;
}


