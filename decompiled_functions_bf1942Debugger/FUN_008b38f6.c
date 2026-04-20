/*
 * Program: BF1942_r.exe
 * Function: FUN_008b38f6
 * Entry: 008b38f6
 * Naming: address-based
 */


void FUN_008b38f6(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9)

{
  undefined4 *in_ECX;
  
  FUN_008c2e5e();
  *in_ECX = &PTR_LAB_00bb13bc;
  in_ECX[6] = &PTR_LAB_00bb1380;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  *(undefined1 *)(in_ECX + 0x1c) = param_9;
  in_ECX[4] = param_8;
  in_ECX[0xf] = *param_2;
  in_ECX[0x10] = param_2[1];
  in_ECX[0x11] = param_2[2];
  in_ECX[0x12] = param_3;
  in_ECX[0x13] = param_4;
  in_ECX[0x14] = param_5;
  FUN_008ad0bb(in_ECX);
  in_ECX[0x16] = 0;
  *(undefined1 *)(in_ECX + 0x15) = 1;
  FUN_00847022();
  in_ECX[2] = param_6;
  in_ECX[3] = param_7;
  return;
}


