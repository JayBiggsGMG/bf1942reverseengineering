// Function: FUN_005b8120
// Address: 005b8120


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_005b8120(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = _DAT_009ab8b0 * _DAT_008dba44;
  *param_1 = &PTR_LAB_00905c98;
  param_1[1] = 1;
  param_1[9] = fVar1;
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  param_1[10] = 0x3dcccccd;
  param_1[0xb] = 0x447a0000;
  param_1[0xc] = 0x3f400000;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0x3f800000;
  FUN_0056ca90();
  *(undefined1 *)((int)param_1 + 0x313) = 0;
  *(undefined1 *)(param_1 + 0xc4) = 1;
  *(undefined1 *)((int)param_1 + 0x311) = 1;
  *(undefined1 *)((int)param_1 + 0x312) = 1;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  param_1[0x1e] = 0x3f800000;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return param_1;
}


