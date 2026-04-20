/*
 * Program: BF1942_r.exe
 * Function: FUN_00574cdc
 * Entry: 00574cdc
 * Naming: address-based
 */


int FUN_00574cdc(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
}


