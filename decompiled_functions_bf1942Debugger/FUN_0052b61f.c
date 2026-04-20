/*
 * Program: BF1942_r.exe
 * Function: FUN_0052b61f
 * Entry: 0052b61f
 * Naming: address-based
 */


int FUN_0052b61f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x28;
}


