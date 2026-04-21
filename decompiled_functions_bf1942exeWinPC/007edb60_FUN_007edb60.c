// Function: FUN_007edb60
// Address: 007edb60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007edb60(int param_1,float *param_2)

{
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  *param_2 = *(float *)(param_1 + 0x1c);
  param_2[1] = *(float *)(param_1 + 0x20);
  param_2[2] = *(float *)(param_1 + 0x24);
  *param_2 = *(float *)(param_1 + 0x38) + *param_2;
  param_2[1] = *(float *)(param_1 + 0x3c) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x40) + param_2[2];
  *param_2 = *(float *)(param_1 + 0x54) + *param_2;
  param_2[1] = *(float *)(param_1 + 0x58) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x5c) + param_2[2];
  *param_2 = *(float *)(param_1 + 0x70) + *param_2;
  param_2[1] = *(float *)(param_1 + 0x74) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x78) + param_2[2];
  *param_2 = *param_2 * _DAT_008d5c04;
  param_2[1] = param_2[1] * _DAT_008d5c04;
  param_2[2] = param_2[2] * _DAT_008d5c04;
  return;
}


