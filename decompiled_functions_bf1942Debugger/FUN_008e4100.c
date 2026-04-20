/*
 * Program: BF1942_r.exe
 * Function: FUN_008e4100
 * Entry: 008e4100
 * Naming: address-based
 */


int FUN_008e4100(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


