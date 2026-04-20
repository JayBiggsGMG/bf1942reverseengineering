/*
 * Program: BF1942_r.exe
 * Function: FUN_008faea5
 * Entry: 008faea5
 * Naming: address-based
 */


void FUN_008faea5(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bbaea8;
  return;
}


