/*
 * Program: BF1942_r.exe
 * Function: FUN_0075b932
 * Entry: 0075b932
 * Naming: address-based
 */


void FUN_0075b932(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b89768;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  FUN_0075b15b(0);
  in_ECX[7] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0;
  return;
}


