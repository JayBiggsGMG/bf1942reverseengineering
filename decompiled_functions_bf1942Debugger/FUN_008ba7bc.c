/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba7bc
 * Entry: 008ba7bc
 * Naming: address-based
 */


void FUN_008ba7bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_ECX;
  
  FUN_008e2095(param_3,param_4,param_5,param_6,param_7);
  in_ECX[0xe] = param_1;
  *in_ECX = &PTR_LAB_00bb2310;
  in_ECX[0xf] = param_2;
  FUN_008ad0bb(in_ECX);
  return;
}


