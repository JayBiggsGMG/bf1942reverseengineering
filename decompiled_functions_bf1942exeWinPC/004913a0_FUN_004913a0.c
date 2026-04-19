// Function: FUN_004913a0
// Address: 004913a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004913a0(ushort *param_1,float *param_2)

{
  uint uVar1;
  undefined1 local_c [4];
  float local_8;
  undefined1 *local_4;
  
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 + (int)param_2) = 0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0xdc);
  param_2[0x38] = (float)((uint)param_2[0x38] | 1);
  param_2[0x39] = param_2[0x39];
  if (((uint)param_2[0x38] & 1) != 0) {
    *param_2 = (float)(int)ROUND(ROUND((((float)*param_1 * (float)_DAT_008d93b8 +
                                        (float)*param_1 * (float)_DAT_008d93b8) -
                                       (float)_DAT_008d1a60) * _DAT_008d9168 * _DAT_008c3e80)) *
               _DAT_008c409c;
  }
  param_2[0x38] = (float)((uint)param_2[0x38] | 2);
  param_2[0x39] = param_2[0x39];
  if (((uint)param_2[0x38] & 2) != 0) {
    param_2[1] = (float)(int)ROUND(ROUND((((float)param_1[1] * (float)_DAT_008d93b8 +
                                          (float)param_1[1] * (float)_DAT_008d93b8) -
                                         (float)_DAT_008d1a60) * _DAT_008d9168 * _DAT_008c3e80)) *
                 _DAT_008c409c;
  }
  param_2[0x38] = (float)((uint)param_2[0x38] | 4);
  param_2[0x39] = param_2[0x39];
  if (((uint)param_2[0x38] & 4) != 0) {
    param_2[2] = (float)(int)ROUND(ROUND((((float)param_1[2] * (float)_DAT_008d93b8 +
                                          (float)param_1[2] * (float)_DAT_008d93b8) -
                                         (float)_DAT_008d1a60) * _DAT_008d9168 * _DAT_008c3e80)) *
                 _DAT_008c409c;
  }
  param_2[0x38] = (float)((uint)param_2[0x38] | 8);
  param_2[0x39] = param_2[0x39];
  if (((uint)param_2[0x38] & 8) != 0) {
    param_2[3] = (float)(int)ROUND(ROUND((((float)param_1[3] * (float)_DAT_008d93b8 +
                                          (float)param_1[3] * (float)_DAT_008d93b8) -
                                         (float)_DAT_008d1a60) * _DAT_008d9168 * _DAT_008c3e80)) *
                 _DAT_008c409c;
  }
  param_2[0x38] = (float)((uint)param_2[0x38] | 0x10);
  param_2[0x39] = param_2[0x39];
  if (((uint)param_2[0x38] & 0x10) != 0) {
    param_2[4] = (float)(int)ROUND(ROUND((((float)param_1[4] * (float)_DAT_008d93b8 +
                                          (float)param_1[4] * (float)_DAT_008d93b8) -
                                         (float)_DAT_008d1a60) * _DAT_008d9168 * _DAT_008c3e80)) *
                 _DAT_008c409c;
  }
  param_2[0x38] = (float)((uint)param_2[0x38] | 0x20);
  param_2[0x39] = param_2[0x39];
  local_4 = local_c;
  local_8 = (((float)param_1[5] * (float)_DAT_008d93b8 + (float)param_1[5] * (float)_DAT_008d93b8) -
            (float)_DAT_008d1a60) * _DAT_008d9168 * _DAT_008c3e80;
  if (((uint)param_2[0x38] & 0x20) != 0) {
    param_2[5] = (float)(int)ROUND(ROUND(local_8)) * _DAT_008c409c;
  }
  FUN_00491300(0x18,param_2);
  FUN_00491300(0x19,param_2);
  FUN_00491300(0xe,param_2);
  FUN_00491300(0xf,param_2);
  FUN_00491300(0x10,param_2);
  FUN_00491300(0x11,param_2);
  FUN_00491300(0x12,param_2);
  FUN_00491300(0x13,param_2);
  FUN_00491300(0x14,param_2);
  FUN_00491300(0x15,param_2);
  FUN_00491300(0x16,param_2);
  FUN_00491300(8,param_2);
  FUN_00491300(0x17,param_2);
  FUN_00491300(9,param_2);
  FUN_00491300(10,param_2);
  FUN_00491300(0xd,param_2);
  FUN_00491300(0xc,param_2);
  FUN_00491300(0x1c,param_2);
  FUN_00491300(0x1d,param_2);
  FUN_00491300(0x30,param_2);
  FUN_00491300(0x1b,param_2);
  FUN_00491300(0x1a,param_2);
  FUN_00491300(0x1e,param_2);
  FUN_00491300(0x1f,param_2);
  FUN_00491300(0x20,param_2);
  FUN_00491300(0x21,param_2);
  FUN_00491300(0xb,param_2);
  return 1;
}


