/*
 * Program: BF1942_r.exe
 * Function: FUN_008bfc3f
 * Entry: 008bfc3f
 * Naming: address-based
 */


void FUN_008bfc3f(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  FUN_008e2641();
  in_ECX[0x70] = param_1;
  in_ECX[0x71] = param_2;
  in_ECX[0x67] = param_8;
  in_ECX[0x68] = param_9;
  *in_ECX = &PTR_LAB_00bb33f0;
  uVar1 = param_3[2];
  uVar2 = *param_3;
  in_ECX[8] = param_3[1];
  in_ECX[7] = uVar2;
  in_ECX[9] = uVar1;
  in_ECX[6] = param_4;
  FUN_008ad0bb(in_ECX);
  in_ECX[0x6d] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[4] = param_7;
  in_ECX[2] = param_5;
  in_ECX[3] = param_6;
  in_ECX[0x66] = 0xcf9502f9;
  return;
}


