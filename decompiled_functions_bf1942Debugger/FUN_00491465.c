/*
 * Program: BF1942_r.exe
 * Function: FUN_00491465
 * Entry: 00491465
 * Naming: address-based
 */


void FUN_00491465(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  *(undefined4 *)(in_ECX + 0x2c) = param_2;
  *(undefined4 *)(in_ECX + 0x30) = param_3;
  FUN_009103d0();
  FUN_0090fbd9();
  return;
}


