/*
 * Program: BF1942_r.exe
 * Function: FUN_005682e1
 * Entry: 005682e1
 * Naming: address-based
 */


void FUN_005682e1(void)

{
  int in_ECX;
  
  FUN_00566dd8(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  if (in_ECX != *(int *)(in_ECX + 8)) {
    FUN_005681a1(&stack0x00000004,in_ECX);
  }
  return;
}


