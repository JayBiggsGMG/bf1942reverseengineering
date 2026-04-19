// Function: FUN_00803870
// Address: 00803870


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00803870(float *param_1,undefined4 param_2,uint param_3)

{
  float *pfVar1;
  
  switch(param_2) {
  case 0:
    pfVar1 = (float *)param_1[7];
    if ((pfVar1 != (float *)0x0) && ((int)param_1[8] - (int)pfVar1 >> 2 != 0)) {
      return (float10)*pfVar1;
    }
    break;
  case 1:
    if ((param_1[7] != 0.0) && (param_3 < (uint)((int)param_1[8] - (int)param_1[7] >> 2))) {
      return (float10)*(float *)((int)param_1[7] + param_3 * 4);
    }
    break;
  case 2:
    return (float10)*param_1;
  case 3:
    return (float10)param_1[1];
  case 4:
    return (float10)param_1[2];
  case 5:
    return (float10)param_1[3];
  case 6:
    return (float10)param_1[4];
  case 7:
    return (float10)param_1[5];
  }
  return (float10)_DAT_008c41ac;
}


