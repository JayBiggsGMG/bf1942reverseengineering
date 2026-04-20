/*
 * Program: BF1942_r.exe
 * Function: FUN_007185fc
 * Entry: 007185fc
 * Naming: address-based
 */


int FUN_007185fc(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x4c;
}


