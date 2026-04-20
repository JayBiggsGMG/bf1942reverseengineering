/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3ae8
 * Entry: 008b3ae8
 * Naming: address-based
 */


void FUN_008b3ae8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  FUN_008e1d21(param_1,param_2,(float)param_3,param_4,param_5,0x40a00000);
  *in_ECX = &PTR_LAB_00bb1490;
  in_ECX[6] = &PTR_LAB_00bb1454;
  in_ECX[0xf] = param_6;
  in_ECX[0x10] = param_7;
  if (param_6 != 0) {
    FUN_008ad0bb(in_ECX);
  }
  if (in_ECX[0x10] != 0) {
    FUN_008ad0bb(in_ECX);
  }
  in_ECX[3] = 0;
  in_ECX[4] = param_8;
  in_ECX[2] = 0x30000000;
  return;
}


