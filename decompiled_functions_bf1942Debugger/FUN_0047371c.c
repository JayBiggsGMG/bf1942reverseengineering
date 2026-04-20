/*
 * Program: BF1942_r.exe
 * Function: FUN_0047371c
 * Entry: 0047371c
 * Naming: address-based
 */


int FUN_0047371c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


