// Function: FUN_005c2430
// Address: 005c2430


uint __thiscall FUN_005c2430(uint param_1,int param_2)

{
  if (param_2 != DAT_00900ed8) {
    if (param_2 == DAT_00900edc) {
      if (param_1 != 0) {
        return param_1 + 4;
      }
      return 0;
    }
    param_1 = param_1 & (param_2 != DAT_00903ad0) - 1;
  }
  return param_1;
}


