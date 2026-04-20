/*
 * Program: BF1942_r.exe
 * Function: FUN_0075398b
 * Entry: 0075398b
 * Naming: address-based
 */


int FUN_0075398b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x38;
}


