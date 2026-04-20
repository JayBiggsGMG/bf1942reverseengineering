/*
 * Program: BF1942_r.exe
 * Function: FUN_00631c95
 * Entry: 00631c95
 * Naming: address-based
 */


void FUN_00631c95(void)

{
  int in_ECX;
  
  do {
    in_ECX = *(int *)(in_ECX + 8);
  } while (*(char *)(in_ECX + 0xa9) == '\0');
  return;
}


