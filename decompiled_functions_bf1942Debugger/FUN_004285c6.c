/*
 * Program: BF1942_r.exe
 * Function: FUN_004285c6
 * Entry: 004285c6
 * Naming: address-based
 */


int FUN_004285c6(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x1c;
}


