// Function: FUN_007359a0
// Address: 007359a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007359a0(int param_1,float param_2,float param_3)

{
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 0:
  case 6:
    return ABS(((float10)param_2 - (float10)param_3) - (float10)*(float *)(param_1 + 8)) *
           (float10)_DAT_008c41e8;
  case 1:
  case 7:
    return ((float10)param_2 - (float10)param_3) - (float10)*(float *)(param_1 + 8);
  case 2:
  case 8:
    return (((float10)param_2 - (float10)param_3) - (float10)*(float *)(param_1 + 8)) *
           (float10)_DAT_008c41e8;
  case 3:
    if (param_3 != _DAT_008c41ac) {
      return ABS((float10)param_2 / (float10)param_3 - (float10)*(float *)(param_1 + 8)) *
             (float10)_DAT_008c41e8;
    }
    break;
  case 4:
    if (param_3 != _DAT_008c41ac) {
      return (float10)param_2 / (float10)param_3 - (float10)*(float *)(param_1 + 8);
    }
    return (float10)_DAT_008c4fb4;
  case 5:
    if (param_3 != _DAT_008c41ac) {
      return ((float10)param_2 / (float10)param_3 - (float10)*(float *)(param_1 + 8)) *
             (float10)_DAT_008c41e8;
    }
    break;
  default:
    return (float10)_DAT_008c41ac;
  }
  return (float10)_DAT_008c4fb0;
}


