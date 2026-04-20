/*
 * Program: BF1942_r.exe
 * Function: FUN_004ef289
 * Entry: 004ef289
 * Naming: address-based
 */


int FUN_004ef289(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 5;
}


