/*
 * Program: BF1942_r.exe
 * Function: FUN_008cbd5b
 * Entry: 008cbd5b
 * Naming: address-based
 */


int FUN_008cbd5b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x34;
}


