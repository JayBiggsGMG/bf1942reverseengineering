// Function: FUN_005745b0
// Address: 005745b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005745b0(float *param_1,float param_2)

{
  if (*param_1 == _DAT_008c41ac) {
LAB_00574603:
    *param_1 = param_2;
    return;
  }
  if (*param_1 <= _DAT_008c41ac) {
    if (param_2 < _DAT_008c41ac) {
      if (*param_1 <= param_2) {
        return;
      }
      goto LAB_00574603;
    }
  }
  else if (_DAT_008c41ac < param_2) {
    if (param_2 <= *param_1) {
      return;
    }
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2 + *param_1;
  return;
}


