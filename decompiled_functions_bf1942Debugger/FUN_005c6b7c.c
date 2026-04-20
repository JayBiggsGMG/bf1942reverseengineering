/*
 * Program: BF1942_r.exe
 * Function: FUN_005c6b7c
 * Entry: 005c6b7c
 * Naming: address-based
 */


int FUN_005c6b7c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x58;
}


