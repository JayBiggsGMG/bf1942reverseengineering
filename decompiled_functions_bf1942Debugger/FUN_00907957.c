/*
 * Program: BF1942_r.exe
 * Function: FUN_00907957
 * Entry: 00907957
 * Naming: address-based
 */


void FUN_00907957(ushort *param_1,undefined4 param_2)

{
  int *in_ECX;
  
  param_1 = (ushort *)(uint)*param_1;
  (**(code **)(*in_ECX + 0x3c))(&param_1,param_2);
  return;
}


