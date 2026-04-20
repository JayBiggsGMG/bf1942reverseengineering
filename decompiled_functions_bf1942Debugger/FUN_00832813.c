/*
 * Program: BF1942_r.exe
 * Function: FUN_00832813
 * Entry: 00832813
 * Naming: address-based
 */


void FUN_00832813(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  *in_ECX = &PTR_FUN_00ba8370;
  in_ECX[2] = param_2;
  return;
}


