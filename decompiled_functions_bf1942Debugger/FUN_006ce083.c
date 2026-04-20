/*
 * Program: BF1942_r.exe
 * Function: FUN_006ce083
 * Entry: 006ce083
 * Naming: address-based
 */


void FUN_006ce083(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  thunk_FUN_00471fb2(param_3);
  return;
}


