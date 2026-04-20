/*
 * Program: BF1942_r.exe
 * Function: FUN_004933b9
 * Entry: 004933b9
 * Naming: address-based
 */


void FUN_004933b9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  thunk_FUN_00493293(param_3);
  return;
}


