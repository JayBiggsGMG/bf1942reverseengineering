/*
 * Program: BF1942_r.exe
 * Function: FUN_008a39ed
 * Entry: 008a39ed
 * Naming: address-based
 */


void FUN_008a39ed(undefined4 param_1,undefined4 *param_2)

{
  int *in_ECX;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_2[1];
  local_10 = *param_2;
  local_8 = param_2[2];
  FUN_007f2f30(&local_10);
  (**(code **)(*in_ECX + 0xc0))(param_1,local_1c);
  return;
}


