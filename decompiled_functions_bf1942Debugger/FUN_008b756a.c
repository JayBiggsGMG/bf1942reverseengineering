/*
 * Program: BF1942_r.exe
 * Function: FUN_008b756a
 * Entry: 008b756a
 * Naming: address-based
 */


void FUN_008b756a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  in_ECX[0xe] = 0;
  in_ECX[6] = param_1;
  in_ECX[0xf] = 0;
  in_ECX[7] = param_2;
  in_ECX[0x10] = 0;
  in_ECX[8] = param_3;
  in_ECX[9] = param_4;
  in_ECX[0x11] = 0;
  in_ECX[10] = param_6;
  in_ECX[0x12] = param_5;
  *in_ECX = &PTR_LAB_00bb1ae8;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[4] = param_9;
  in_ECX[0x1f] = 0;
  in_ECX[2] = param_7;
  in_ECX[3] = param_8;
  FUN_008ad0bb(in_ECX);
  iVar1 = FUN_007f13a4(in_ECX[6]);
  if (iVar1 != 0) {
    *(byte *)(in_ECX + 0x1e) = (byte)(*(uint *)(iVar1 + 0x10) >> 2) & 1;
  }
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0x3f800000;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0x3f800000;
  in_ECX[0x17] = 0;
  return;
}


