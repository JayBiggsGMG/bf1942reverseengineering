/*
 * Program: BF1942_r.exe
 * Function: FUN_005eb825
 * Entry: 005eb825
 * Naming: address-based
 */


void FUN_005eb825(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_005eb6b3(param_3);
  return;
}


