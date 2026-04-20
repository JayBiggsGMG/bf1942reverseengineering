/*
 * Program: BF1942_r.exe
 * Function: FUN_008041b4
 * Entry: 008041b4
 * Naming: address-based
 */


void FUN_008041b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_10 = param_1;
  local_8 = param_2;
  (**(code **)(*in_ECX + 8))(&local_10,param_3);
  return;
}


