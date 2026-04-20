/*
 * Program: BF1942_r.exe
 * Function: FUN_008010e5
 * Entry: 008010e5
 * Naming: address-based
 */


void FUN_008010e5(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x40) != *(int *)(in_ECX + 0x2c)) {
    *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x40) + 0x28) + 0x15c) = 0;
  }
  return;
}


