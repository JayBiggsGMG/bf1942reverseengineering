/*
 * Program: BF1942_r.exe
 * Function: FUN_004da252
 * Entry: 004da252
 * Naming: address-based
 */


int FUN_004da252(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
}


