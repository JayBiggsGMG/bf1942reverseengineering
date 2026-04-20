/*
 * Program: BF1942_r.exe
 * Function: FUN_00785802
 * Entry: 00785802
 * Naming: address-based
 */


void FUN_00785802(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x2c) = param_1;
  (**(code **)(*DAT_00c549c4 + 0x14c))(param_1);
  return;
}


