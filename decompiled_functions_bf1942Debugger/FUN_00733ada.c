/*
 * Program: BF1942_r.exe
 * Function: FUN_00733ada
 * Entry: 00733ada
 * Naming: address-based
 */


void FUN_00733ada(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_00642e51();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00b85fac;
  return;
}


