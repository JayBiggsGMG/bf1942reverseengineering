/*
 * Program: BF1942_r.exe
 * Function: FUN_008bf8c3
 * Entry: 008bf8c3
 * Naming: address-based
 */


void FUN_008bf8c3(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  in_ECX[6] = param_2;
  in_ECX[7] = param_3;
  in_ECX[9] = param_8;
  *in_ECX = &PTR_FUN_00bb3340;
  in_ECX[10] = *param_1;
  in_ECX[0xb] = param_1[1];
  in_ECX[0xc] = param_1[2];
  in_ECX[0xd] = *param_4;
  in_ECX[0xe] = param_4[1];
  in_ECX[0xf] = param_4[2];
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = param_5;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  in_ECX[4] = param_9;
  in_ECX[2] = param_6;
  in_ECX[3] = param_7;
  FUN_008ad0bb(in_ECX);
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0x3f800000;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x15] = 0;
  return;
}


