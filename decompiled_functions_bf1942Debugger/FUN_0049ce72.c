/*
 * Program: BF1942_r.exe
 * Function: FUN_0049ce72
 * Entry: 0049ce72
 * Naming: address-based
 */


int FUN_0049ce72(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x44;
}


