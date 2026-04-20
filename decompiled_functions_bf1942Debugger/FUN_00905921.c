/*
 * Program: BF1942_r.exe
 * Function: FUN_00905921
 * Entry: 00905921
 * Naming: address-based
 */


void FUN_00905921(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(0);
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bbf188;
  return;
}


