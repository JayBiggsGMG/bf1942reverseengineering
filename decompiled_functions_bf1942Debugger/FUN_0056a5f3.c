/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a5f3
 * Entry: 0056a5f3
 * Naming: address-based
 */


int FUN_0056a5f3(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
}


