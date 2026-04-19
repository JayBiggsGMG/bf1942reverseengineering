// Function: FUN_007c0800
// Address: 007c0800


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall FUN_007c0800(int param_1,int param_2,float param_3)

{
  float fVar1;
  
  if (((param_3 <= *(float *)(param_1 + 4)) || (param_3 <= *(float *)(param_2 + 4))) &&
     ((*(float *)(param_1 + 4) <= param_3 || (*(float *)(param_2 + 4) <= param_3)))) {
    fVar1 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
    if (_DAT_008c41ac < fVar1) {
      FUN_004fae10(param_1,param_2,(param_3 - *(float *)(param_1 + 4)) / fVar1);
      return 1;
    }
    if (fVar1 < _DAT_008c41ac) {
      FUN_004fae10(param_2,param_1,(param_3 - *(float *)(param_2 + 4)) / -fVar1);
      return 1;
    }
  }
  return 0;
}


