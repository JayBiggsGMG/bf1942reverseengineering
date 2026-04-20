/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5db8
 * Entry: 004f5db8
 * Naming: address-based
 */


int FUN_004f5db8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


