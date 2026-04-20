/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3a6e
 * Entry: 008b3a6e
 * Naming: address-based
 */


void FUN_008b3a6e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  FUN_008e1d21(param_1,param_1,0x40000000,param_1,0,0x40a00000);
  *in_ECX = &PTR_LAB_00bb1490;
  in_ECX[6] = &PTR_LAB_00bb1454;
  in_ECX[0xf] = param_2;
  in_ECX[0x10] = param_3;
  FUN_008ad0bb(in_ECX);
  FUN_008ad0bb(in_ECX);
  in_ECX[3] = 0;
  in_ECX[4] = param_4;
  in_ECX[2] = 0x30000000;
  return;
}


