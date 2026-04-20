/*
 * Program: BF1942_r.exe
 * Function: FUN_008474bc
 * Entry: 008474bc
 * Naming: address-based
 */


int FUN_008474bc(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x378) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0x37c) - *(int *)(in_ECX + 0x378)) / 0xc;
}


