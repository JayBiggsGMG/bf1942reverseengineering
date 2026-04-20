/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d790
 * Entry: 0091d790
 * Naming: address-based
 */


int FUN_0091d790(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


