/*
 * Program: BF1942_r.exe
 * Function: FUN_008198b9
 * Entry: 008198b9
 * Naming: address-based
 */


void FUN_008198b9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_00819124(param_3);
  return;
}


