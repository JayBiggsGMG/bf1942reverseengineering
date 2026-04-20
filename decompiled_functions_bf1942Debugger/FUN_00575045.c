/*
 * Program: BF1942_r.exe
 * Function: FUN_00575045
 * Entry: 00575045
 * Naming: address-based
 */


int FUN_00575045(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


