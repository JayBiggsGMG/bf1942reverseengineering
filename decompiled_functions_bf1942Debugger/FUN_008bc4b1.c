/*
 * Program: BF1942_r.exe
 * Function: FUN_008bc4b1
 * Entry: 008bc4b1
 * Naming: address-based
 */


void FUN_008bc4b1(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 *in_ECX;
  
  FUN_008e22a5(param_8,param_9);
  in_ECX[0x4e] = param_2;
  in_ECX[0x4f] = param_1;
  *in_ECX = &PTR_LAB_00bb2afc;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  thunk_FUN_0042aa27();
  *(undefined1 *)(in_ECX + 0x67) = 0;
  in_ECX[6] = *param_3;
  in_ECX[7] = param_3[1];
  in_ECX[8] = param_3[2];
  in_ECX[0x25] = param_4;
  FUN_008ad0bb(in_ECX);
  in_ECX[0x48] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[4] = param_7;
  in_ECX[2] = param_5;
  in_ECX[3] = param_6;
  in_ECX[0x24] = 0xcf9502f9;
  return;
}


