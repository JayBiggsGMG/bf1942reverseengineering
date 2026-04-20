/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1e7d
 * Entry: 008e1e7d
 * Naming: address-based
 */


void FUN_008e1e7d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *in_ECX;
  
  FUN_008c2e5e();
  in_ECX[0x1a] = param_1;
  in_ECX[0x1b] = param_2;
  in_ECX[0x12] = param_3;
  in_ECX[0x13] = param_4;
  in_ECX[2] = param_6;
  in_ECX[3] = param_7;
  *in_ECX = &PTR_LAB_00bb1934;
  in_ECX[6] = &PTR_LAB_00bb18f8;
  in_ECX[4] = param_8;
  in_ECX[0x14] = param_5;
  FUN_008ad0bb(in_ECX);
  return;
}


