/*
 * Program: BF1942_r.exe
 * Function: FUN_005e159c
 * Entry: 005e159c
 * Naming: address-based
 */


int FUN_005e159c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


