/*
 * Program: BF1942_r.exe
 * Function: FUN_0073be27
 * Entry: 0073be27
 * Naming: address-based
 */


int FUN_0073be27(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


