// Function: FUN_007ab400
// Address: 007ab400


undefined4 * __thiscall FUN_007ab400(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  param_1[4] = param_3;
  iVar1 = 1 << ((byte)param_2 & 0x1f);
  *param_1 = &PTR_LAB_0093abb4;
  param_1[7] = param_2;
  param_1[2] = iVar1;
  param_1[3] = iVar1 >> 0x1f;
  return param_1;
}


