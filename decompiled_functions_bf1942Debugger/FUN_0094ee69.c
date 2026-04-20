/*
 * Program: BF1942_r.exe
 * Function: FUN_0094ee69
 * Entry: 0094ee69
 * Naming: address-based
 */


void FUN_0094ee69(int *param_1)

{
  *(undefined4 *)(*param_1 + 0x14) = 0x30;
  (**(code **)*param_1)(param_1);
  return;
}


