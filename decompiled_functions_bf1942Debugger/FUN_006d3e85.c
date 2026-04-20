/*
 * Program: BF1942_r.exe
 * Function: FUN_006d3e85
 * Entry: 006d3e85
 * Naming: address-based
 */


int FUN_006d3e85(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
}


