/*
 * Program: BF1942_r.exe
 * Function: FUN_007200d3
 * Entry: 007200d3
 * Naming: address-based
 */


int FUN_007200d3(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


