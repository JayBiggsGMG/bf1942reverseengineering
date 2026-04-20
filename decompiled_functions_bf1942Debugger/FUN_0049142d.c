/*
 * Program: BF1942_r.exe
 * Function: FUN_0049142d
 * Entry: 0049142d
 * Naming: address-based
 */


void FUN_0049142d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  *(undefined4 *)(in_ECX + 0x24) = param_3;
  FUN_009103d0();
  FUN_0090fbd9();
  return;
}


