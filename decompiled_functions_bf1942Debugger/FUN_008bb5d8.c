/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb5d8
 * Entry: 008bb5d8
 * Naming: address-based
 */


void FUN_008bb5d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  
  FUN_008e215b(param_2,param_3,param_4,param_5,param_6);
  *in_ECX = &PTR_LAB_00bb26b0;
  in_ECX[0xe] = *param_1;
  in_ECX[0xf] = param_1[1];
  in_ECX[0x10] = param_1[2];
  FUN_008ad0bb(in_ECX);
  return;
}


