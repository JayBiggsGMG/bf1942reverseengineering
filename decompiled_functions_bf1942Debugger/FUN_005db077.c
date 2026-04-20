/*
 * Program: BF1942_r.exe
 * Function: FUN_005db077
 * Entry: 005db077
 * Naming: address-based
 */


void FUN_005db077(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = *in_ECX;
  uStack_c = in_ECX[1];
  uStack_8 = in_ECX[2];
  thunk_FUN_0042ae15(&local_10,param_1);
  return;
}


