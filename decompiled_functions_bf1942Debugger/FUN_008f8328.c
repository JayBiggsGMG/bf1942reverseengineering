/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8328
 * Entry: 008f8328
 * Naming: address-based
 */


void FUN_008f8328(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_2);
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bba2a8;
  return;
}


