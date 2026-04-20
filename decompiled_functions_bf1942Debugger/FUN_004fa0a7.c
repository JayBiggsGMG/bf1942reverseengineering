/*
 * Program: BF1942_r.exe
 * Function: FUN_004fa0a7
 * Entry: 004fa0a7
 * Naming: address-based
 */


int FUN_004fa0a7(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xf0;
}


