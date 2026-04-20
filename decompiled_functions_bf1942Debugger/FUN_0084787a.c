/*
 * Program: BF1942_r.exe
 * Function: FUN_0084787a
 * Entry: 0084787a
 * Naming: address-based
 */


int FUN_0084787a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


