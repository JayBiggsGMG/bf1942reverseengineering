/*
 * Program: BF1942_r.exe
 * Function: FUN_004ef2dc
 * Entry: 004ef2dc
 * Naming: address-based
 */


int FUN_004ef2dc(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


