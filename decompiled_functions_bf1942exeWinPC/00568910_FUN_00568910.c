// Function: FUN_00568910
// Address: 00568910


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00568910(undefined4 *param_1,int param_2)

{
  float10 fVar1;
  
  FUN_00563c80(param_2);
  *param_1 = &PTR_LAB_008fc048;
  param_1[0x1b] = &PTR_LAB_008fc034;
  *(undefined1 *)(param_1 + 0x47) = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  fVar1 = (float10)FUN_004f5930(&DAT_00959a38);
  param_1[0x49] = (float)fVar1;
  if ((fVar1 <= (float10)_DAT_008c41ac) && (*(float *)(param_2 + 0x200) < _DAT_008c41ac)) {
    FUN_004a16b0(1,0);
    return param_1;
  }
  FUN_004a16b0(0x1000,0);
  return param_1;
}


