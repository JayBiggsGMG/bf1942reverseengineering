/*
 * Program: BF1942_r.exe
 * Function: FUN_00910ea8
 * Entry: 00910ea8
 * Naming: address-based
 */


void FUN_00910ea8(int param_1)

{
  int in_ECX;
  
  FUN_00910cf2(param_1);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}


