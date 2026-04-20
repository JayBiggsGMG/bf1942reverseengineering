/*
 * Program: BF1942_r.exe
 * Function: FUN_005ed892
 * Entry: 005ed892
 * Naming: address-based
 */


void FUN_005ed892(void)

{
  int in_ECX;
  
  FUN_005eccc0(&stack0x00000004);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  return;
}


