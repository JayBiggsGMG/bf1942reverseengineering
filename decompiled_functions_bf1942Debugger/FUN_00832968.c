/*
 * Program: BF1942_r.exe
 * Function: FUN_00832968
 * Entry: 00832968
 * Naming: address-based
 */


int FUN_00832968(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
}


