/*
 * Program: BF1942_r.exe
 * Function: FUN_005cef1d
 * Entry: 005cef1d
 * Naming: address-based
 */


int FUN_005cef1d(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


