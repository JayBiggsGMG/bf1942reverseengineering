/*
 * Program: BF1942_r.exe
 * Function: FUN_0074fde5
 * Entry: 0074fde5
 * Naming: address-based
 */


int FUN_0074fde5(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 5;
}


