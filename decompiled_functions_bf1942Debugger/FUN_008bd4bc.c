/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd4bc
 * Entry: 008bd4bc
 * Naming: address-based
 */


void FUN_008bd4bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  in_ECX[6] = param_1;
  in_ECX[7] = param_2;
  in_ECX[8] = param_3;
  *in_ECX = &PTR_FUN_00bb2ce0;
  return;
}


