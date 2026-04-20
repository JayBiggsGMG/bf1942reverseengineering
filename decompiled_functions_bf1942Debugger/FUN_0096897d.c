/*
 * Program: BF1942_r.exe
 * Function: FUN_0096897d
 * Entry: 0096897d
 * Naming: address-based
 */


int FUN_0096897d(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


