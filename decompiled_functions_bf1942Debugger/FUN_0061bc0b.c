/*
 * Program: BF1942_r.exe
 * Function: FUN_0061bc0b
 * Entry: 0061bc0b
 * Naming: address-based
 */


int FUN_0061bc0b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x14;
}


