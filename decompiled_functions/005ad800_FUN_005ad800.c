// Function: FUN_005ad800
// Address: 005ad800


int __thiscall FUN_005ad800(int param_1,int param_2)

{
  if ((((param_2 != DAT_00900ed8) && (param_2 != DAT_009034a0)) && (param_2 != DAT_00903490)) &&
     (param_2 != DAT_009034b8)) {
    if (param_2 == DAT_00903518) {
      if (param_1 != 0) {
        return param_1 + 0x144;
      }
    }
    else if (param_2 == DAT_009034e4) {
      if (param_1 != 0) {
        return param_1 + 4;
      }
    }
    else if (param_2 == DAT_009034a4) {
      if (param_1 != 0) {
        return param_1 + 8;
      }
    }
    else if (param_2 == DAT_009034a8) {
      if (param_1 != 0) {
        return param_1 + 0xc;
      }
    }
    else if (param_2 == DAT_0090350c) {
      if (param_1 != 0) {
        return param_1 + 0x18;
      }
    }
    else if ((param_2 == DAT_008fef94) && (param_1 != 0)) {
      return param_1 + 0x20;
    }
    param_1 = 0;
  }
  return param_1;
}


