// Function: FUN_0067b930
// Address: 0067b930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0067b930(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = &PTR_LAB_0091bd2c;
  DAT_00a5b0f8 = 0x3f800000;
  DAT_00a5b0fc = 0;
  _DAT_00a5b100 = 0;
  _DAT_00a5b104 = 0;
  _DAT_00a5b108 = 0;
  _DAT_00a5b10c = 0x3f800000;
  _DAT_00a5b110 = 0;
  _DAT_00a5b114 = 0;
  _DAT_00a5b118 = 0;
  _DAT_00a5b11c = 0;
  _DAT_00a5b120 = 0x3f800000;
  _DAT_00a5b124 = 0;
  _DAT_00a5b128 = 0;
  _DAT_00a5b12c = 0;
  _DAT_00a5b130 = 0;
  _DAT_00a5b134 = 0x3f800000;
  uVar1 = FUN_004f56f0();
  param_1[1] = (float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_00a5b0f0 * _DAT_008ea534;
  uVar1 = FUN_004f56f0();
  param_1[2] = (float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_00a5b0f0 * _DAT_008ea534;
  uVar1 = FUN_004f56f0();
  param_1[3] = (float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_0091bd3c + _DAT_008c53c8;
  return param_1;
}


