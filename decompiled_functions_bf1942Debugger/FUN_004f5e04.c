/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5e04
 * Entry: 004f5e04
 * Naming: address-based
 */


int FUN_004f5e04(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
}


