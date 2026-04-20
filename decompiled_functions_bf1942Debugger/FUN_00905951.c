/*
 * Program: BF1942_r.exe
 * Function: FUN_00905951
 * Entry: 00905951
 * Naming: address-based
 */


void FUN_00905951(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(0);
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bbf1f8;
  return;
}


