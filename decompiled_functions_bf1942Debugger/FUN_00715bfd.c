/*
 * Program: BF1942_r.exe
 * Function: FUN_00715bfd
 * Entry: 00715bfd
 * Naming: address-based
 */


void FUN_00715bfd(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  (**(code **)(*in_ECX + 0x50))(param_1,param_2,&local_10);
  thunk_FUN_0049a0a8(local_c);
  return;
}


