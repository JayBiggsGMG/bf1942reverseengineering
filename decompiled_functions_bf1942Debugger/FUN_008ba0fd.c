/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba0fd
 * Entry: 008ba0fd
 * Naming: address-based
 */


void FUN_008ba0fd(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_LAB_00bb20a0;
  return;
}


