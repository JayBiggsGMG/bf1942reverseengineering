/*
 * Program: BF1942_r.exe
 * Function: FUN_0063154a
 * Entry: 0063154a
 * Naming: address-based
 */


int FUN_0063154a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
}


