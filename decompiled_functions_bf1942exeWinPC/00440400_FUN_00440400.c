// Function: FUN_00440400
// Address: 00440400


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00440400(undefined1 *param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = _DAT_008c53c8 / param_2;
  *param_1 = 0;
  *(float *)(param_1 + 8) = param_2;
  *(float *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  param_1[0x18] = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(float *)(param_1 + 4) = fVar1;
  *(float *)(param_1 + 0xc) = _DAT_008c53c8 / param_3;
  return;
}


