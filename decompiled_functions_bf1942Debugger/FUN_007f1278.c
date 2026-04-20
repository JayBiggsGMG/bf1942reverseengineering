/*
 * Program: BF1942_r.exe
 * Function: FUN_007f1278
 * Entry: 007f1278
 * Naming: address-based
 */


int FUN_007f1278(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}


