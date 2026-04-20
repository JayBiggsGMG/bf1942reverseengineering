/*
 * Program: BF1942_r.exe
 * Function: FUN_00853194
 * Entry: 00853194
 * Naming: address-based
 */


void FUN_00853194(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008b6250();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00baa730;
  return;
}


