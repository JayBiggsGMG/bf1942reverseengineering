/*
 * Program: BF1942_r.exe
 * Function: FUN_0091684a
 * Entry: 0091684a
 * Naming: address-based
 */


int FUN_0091684a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


