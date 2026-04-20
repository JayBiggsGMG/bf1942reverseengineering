/*
 * Program: BF1942_r.exe
 * Function: FUN_004d4f94
 * Entry: 004d4f94
 * Naming: address-based
 */


int FUN_004d4f94(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
}


