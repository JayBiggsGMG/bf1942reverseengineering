/*
 * Program: BF1942_r.exe
 * Function: FUN_008feeda
 * Entry: 008feeda
 * Naming: address-based
 */


void FUN_008feeda(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0090a09c(param_2,1);
  in_ECX[4] = param_1;
  *in_ECX = &PTR_FUN_00bbcca0;
  return;
}


