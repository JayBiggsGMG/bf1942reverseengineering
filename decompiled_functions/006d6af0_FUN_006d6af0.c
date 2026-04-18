// Function: FUN_006d6af0
// Address: 006d6af0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_006d6af0(int param_1,undefined4 param_2,float param_3,float param_4,float param_5,float param_6,
            int param_7)

{
  float fVar1;
  
  FUN_006e9a50(param_2);
  if (param_3 <= _DAT_008c53cc) {
    fVar1 = _DAT_008c41ac;
    if (_DAT_008c53cc < param_4) {
      fVar1 = param_4 / param_6;
    }
  }
  else {
    fVar1 = param_3 / param_5;
  }
  if (param_7 != 1) {
    if (param_7 != 2) {
      return;
    }
    *(float *)(*(int *)(param_1 + 0x14) + 0xc) = _DAT_008c53c8 - fVar1;
    return;
  }
  *(float *)(*(int *)(param_1 + 0x14) + 8) = _DAT_008c53c8 - fVar1;
  return;
}


