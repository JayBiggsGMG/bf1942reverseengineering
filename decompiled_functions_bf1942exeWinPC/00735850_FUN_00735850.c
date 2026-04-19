// Function: FUN_00735850
// Address: 00735850


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00735850(int param_1,float param_2,float param_3)

{
  bool bVar1;
  
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 0:
    if (param_2 - param_3 != *(float *)(param_1 + 8)) goto LAB_00735879;
    goto LAB_00735948;
  case 1:
  case 7:
    if (*(float *)(param_1 + 8) <= param_2 - param_3) {
      return (float10)_DAT_008c53c8;
    }
    goto LAB_00735879;
  case 2:
  case 8:
    param_2 = param_2 - param_3;
    goto LAB_0073593a;
  case 3:
    if (param_3 == _DAT_008c41ac) {
LAB_00735893:
      return (float10)_DAT_008c41e8;
    }
    bVar1 = param_2 / param_3 != *(float *)(param_1 + 8);
    break;
  case 4:
    if (param_3 == _DAT_008c41ac) {
      return (float10)_DAT_008c53c8;
    }
    if (*(float *)(param_1 + 8) <= param_2 / param_3) {
      return (float10)_DAT_008c53c8;
    }
    goto LAB_00735879;
  case 5:
    if (param_3 == _DAT_008c41ac) goto LAB_00735893;
    param_2 = param_2 / param_3;
LAB_0073593a:
    bVar1 = param_2 < *(float *)(param_1 + 8) == (param_2 == *(float *)(param_1 + 8));
    break;
  case 6:
    bVar1 = param_2 - param_3 != *(float *)(param_1 + 8);
    break;
  default:
    return (float10)_DAT_008c41ac;
  }
  if (!bVar1) {
LAB_00735948:
    return (float10)_DAT_008c53c8;
  }
LAB_00735879:
  return (float10)_DAT_008c41e8;
}


