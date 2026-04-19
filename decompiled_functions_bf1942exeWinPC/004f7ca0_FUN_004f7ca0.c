// Function: FUN_004f7ca0
// Address: 004f7ca0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_004f7ca0(undefined4 *param_1,float param_2)

{
  float fVar1;
  
  fVar1 = _DAT_009901b0 * param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0x3f800000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0040bc70(fVar1);
  param_1[5] = param_1;
  param_1[6] = param_2;
  param_1[9] = -param_2;
  param_1[10] = param_1;
  return param_1;
}


