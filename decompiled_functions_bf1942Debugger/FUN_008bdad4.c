/*
 * Program: BF1942_r.exe
 * Function: FUN_008bdad4
 * Entry: 008bdad4
 * Naming: address-based
 */


void FUN_008bdad4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bb2e60;
  in_ECX[3] = param_2;
  FUN_008c776f();
  in_ECX[0x24] = param_3;
  in_ECX[0x25] = param_4;
  return;
}


