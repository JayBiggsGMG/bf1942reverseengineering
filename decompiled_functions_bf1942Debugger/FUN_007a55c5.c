/*
 * Program: BF1942_r.exe
 * Function: FUN_007a55c5
 * Entry: 007a55c5
 * Naming: address-based
 */


int FUN_007a55c5(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
}


