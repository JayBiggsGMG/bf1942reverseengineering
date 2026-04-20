/*
 * Program: BF1942_r.exe
 * Function: FUN_006d130b
 * Entry: 006d130b
 * Naming: address-based
 */


int FUN_006d130b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x12;
}


