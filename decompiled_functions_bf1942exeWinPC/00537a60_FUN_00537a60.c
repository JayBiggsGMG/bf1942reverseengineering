// Function: FUN_00537a60
// Address: 00537a60


undefined4 * __thiscall FUN_00537a60(undefined4 *param_1,undefined4 param_2)

{
  FUN_00563c80(param_2);
  *param_1 = &PTR_LAB_008f6510;
  param_1[0x1b] = &PTR_LAB_008f6500;
  FUN_004a16b0(0x4000,0);
  FUN_004a16b0(0x1000,0);
  FUN_004a16b0(0x40000,0);
  FUN_004a16b0(0x800,0);
  FUN_004a16b0(2,0);
  param_1[0x47] = param_2;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x48] = 0x3f800000;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0x3f800000;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0x3f800000;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0x3f800000;
  param_1[0x58] = 0;
  *(undefined4 **)(DAT_00971eac + 0x4c) = param_1;
  return param_1;
}


