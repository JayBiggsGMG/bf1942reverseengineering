/*
 * Program: BF1942_r.exe
 * Function: FUN_0083235f
 * Entry: 0083235f
 * Naming: address-based
 */


void FUN_0083235f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17,undefined4 param_18,undefined4 param_19)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  in_ECX[2] = param_2;
  in_ECX[3] = param_3;
  in_ECX[4] = param_4;
  in_ECX[5] = param_5;
  in_ECX[6] = param_6;
  in_ECX[7] = param_7;
  in_ECX[8] = param_8;
  in_ECX[9] = param_9;
  in_ECX[10] = param_10;
  in_ECX[0xb] = param_11;
  in_ECX[0xc] = param_12;
  in_ECX[0xd] = param_13;
  in_ECX[0xe] = param_14;
  in_ECX[0xf] = param_15;
  in_ECX[0x10] = param_16;
  in_ECX[0x11] = param_17;
  in_ECX[0x12] = param_18;
  in_ECX[0x13] = param_19;
  *in_ECX = &PTR_LAB_00ba8280;
  in_ECX[0x14] = 0x37;
  in_ECX[0x15] = 0x37;
  in_ECX[0x16] = 0x37;
  in_ECX[0x17] = 0x37;
  in_ECX[0x18] = 0x37;
  in_ECX[0x19] = 0x37;
  in_ECX[0x1a] = 0xc0490fdb;
  in_ECX[0x1b] = 0xc0490fdb;
  in_ECX[0x1c] = 0xc0490fdb;
  in_ECX[0x1d] = 0x40490fdb;
  in_ECX[0x1e] = 0x40490fdb;
  in_ECX[0x1f] = 0x40490fdb;
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  *(undefined1 *)(in_ECX + 0x40) = 0;
  thunk_FUN_0042af41();
  return;
}


