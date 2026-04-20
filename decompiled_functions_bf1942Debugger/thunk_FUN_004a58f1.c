/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a58f1
 * Entry: 00402a04
 * Naming: address-based
 */


int thunk_FUN_004a58f1(int param_1,int param_2,undefined4 param_3)

{
  undefined4 in_ECX;
  
  thunk_FUN_004a1f2e(param_3,in_ECX,param_2);
  return param_2 * 0x44 + param_1;
}


