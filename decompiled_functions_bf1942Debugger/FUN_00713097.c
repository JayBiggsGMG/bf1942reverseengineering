/*
 * Program: BF1942_r.exe
 * Function: FUN_00713097
 * Entry: 00713097
 * Naming: address-based
 */


int FUN_00713097(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x44;
}


