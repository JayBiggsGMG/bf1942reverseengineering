// Function: FUN_007eb4f0
// Address: 007eb4f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_007eb4f0(undefined4 *param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_2 * _DAT_008eb504;
  *param_1 = &PTR_FUN_00943e00;
  param_1[1] = fVar1;
  param_1[2] = param_3 * _DAT_008eb504;
  param_1[4] = param_3;
  param_1[3] = param_2;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_007f45f0(0x40000000,0x40000000,1);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return param_1;
}


