/*
 * Program: BF1942_r.exe
 * Function: FUN_004ce8dc
 * Entry: 004ce8dc
 * Naming: address-based
 */


void FUN_004ce8dc(undefined4 param_1)

{
  int in_ECX;
  undefined4 in_EDX;
  
  *(undefined4 *)(in_ECX + 0x84) = in_EDX;
  *(undefined4 *)(in_ECX + 0x80) = param_1;
  DAT_00d3dc94 = in_ECX;
  FUN_004d0c0b();
  return;
}


