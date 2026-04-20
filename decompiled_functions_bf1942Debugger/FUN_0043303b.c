/*
 * Program: BF1942_r.exe
 * Function: FUN_0043303b
 * Entry: 0043303b
 * Naming: address-based
 */


int FUN_0043303b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x228) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x22c) - *(int *)(in_ECX + 0x228) >> 2;
}


