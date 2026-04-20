/*
 * Program: BF1942_r.exe
 * Function: FUN_005fccf9
 * Entry: 005fccf9
 * Naming: address-based
 */


int FUN_005fccf9(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


