// Function: FUN_0061a300
// Address: 0061a300


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0061a300(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5)

{
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0xbf800000;
  FUN_0040e2d0();
  param_1[0x13] = -param_4;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x3f800000;
  FUN_0040e2d0();
  param_1[0x17] = -param_5;
  *param_1 = 0xbf800000;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0040e2d0();
  param_2 = param_2 * _DAT_008eb504;
  param_1[3] = param_2;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_0040e2d0();
  param_1[7] = param_2;
  param_1[0xc] = 0;
  param_1[0xd] = 0xbf800000;
  param_1[0xe] = 0;
  FUN_0040e2d0();
  param_3 = param_3 * _DAT_008eb504;
  param_1[0xf] = param_3;
  param_1[8] = 0;
  param_1[9] = 0x3f800000;
  param_1[10] = 0;
  FUN_0040e2d0();
  param_1[0xb] = param_3;
  param_1[0x43] = param_4;
  param_1[0x44] = param_5;
  return;
}


