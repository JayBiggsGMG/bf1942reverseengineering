/*
 * Program: BF1942_r.exe
 * Function: FUN_0063137b
 * Entry: 0063137b
 * Naming: address-based
 */


int FUN_0063137b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x12;
}


