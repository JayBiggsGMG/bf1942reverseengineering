/*
 * Program: BF1942_r.exe
 * Function: FUN_006d308c
 * Entry: 006d308c
 * Naming: address-based
 */


int FUN_006d308c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x18;
}


