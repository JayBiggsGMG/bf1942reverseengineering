/*
 * Program: BF1942_r.exe
 * Function: FUN_007a55af
 * Entry: 007a55af
 * Naming: address-based
 */


int FUN_007a55af(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x1c;
}


