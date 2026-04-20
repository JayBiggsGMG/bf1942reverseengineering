/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a594
 * Entry: 0056a594
 * Naming: address-based
 */


int FUN_0056a594(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
}


