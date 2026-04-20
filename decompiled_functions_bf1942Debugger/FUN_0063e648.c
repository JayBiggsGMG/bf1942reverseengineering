/*
 * Program: BF1942_r.exe
 * Function: FUN_0063e648
 * Entry: 0063e648
 * Naming: address-based
 */


int FUN_0063e648(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x4c;
}


