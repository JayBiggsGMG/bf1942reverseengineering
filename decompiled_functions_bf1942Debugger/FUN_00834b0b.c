/*
 * Program: BF1942_r.exe
 * Function: FUN_00834b0b
 * Entry: 00834b0b
 * Naming: address-based
 */


int FUN_00834b0b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}


