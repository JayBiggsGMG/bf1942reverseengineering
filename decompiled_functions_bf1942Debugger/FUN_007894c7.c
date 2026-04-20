/*
 * Program: BF1942_r.exe
 * Function: FUN_007894c7
 * Entry: 007894c7
 * Naming: address-based
 */


void FUN_007894c7(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_00788c6f(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x10) + 4) + 8));
  }
  return;
}


