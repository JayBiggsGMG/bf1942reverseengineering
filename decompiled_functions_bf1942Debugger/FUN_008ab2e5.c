/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab2e5
 * Entry: 008ab2e5
 * Naming: address-based
 */


void FUN_008ab2e5(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_008ab29f();
  return;
}


