/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2095
 * Entry: 008e2095
 * Naming: address-based
 */


void FUN_008e2095(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  in_ECX[8] = 0;
  in_ECX[6] = param_2;
  in_ECX[9] = 0;
  in_ECX[7] = param_1;
  *in_ECX = &PTR_LAB_00bb5380;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[2] = param_3;
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  return;
}


