// Function: FUN_0057f030
// Address: 0057f030


undefined4 * __thiscall FUN_0057f030(undefined4 *param_1,undefined4 param_2)

{
  float10 fVar1;
  
  FUN_0053f280();
  *param_1 = &PTR_LAB_008fe7b0;
  param_1[0x26] = 1;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  param_1[0x27] = param_2;
  fVar1 = (float10)FUN_00571e00();
  param_1[0x35] = (float)fVar1;
  fVar1 = (float10)FUN_00571e20();
  param_1[0x34] = (float)fVar1;
  return param_1;
}


