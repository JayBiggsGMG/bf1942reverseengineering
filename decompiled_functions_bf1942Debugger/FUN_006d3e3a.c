/*
 * Program: BF1942_r.exe
 * Function: FUN_006d3e3a
 * Entry: 006d3e3a
 * Naming: address-based
 */


int FUN_006d3e3a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}


