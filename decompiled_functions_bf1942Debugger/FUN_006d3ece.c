/*
 * Program: BF1942_r.exe
 * Function: FUN_006d3ece
 * Entry: 006d3ece
 * Naming: address-based
 */


int FUN_006d3ece(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 5;
}


