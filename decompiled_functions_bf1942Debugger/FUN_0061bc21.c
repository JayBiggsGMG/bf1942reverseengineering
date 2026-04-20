/*
 * Program: BF1942_r.exe
 * Function: FUN_0061bc21
 * Entry: 0061bc21
 * Naming: address-based
 */


int FUN_0061bc21(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}


