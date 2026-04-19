// Function: FUN_00501fc0
// Address: 00501fc0


int __thiscall FUN_00501fc0(int param_1,int param_2)

{
  if ((param_2 != DAT_00900ed8) && (param_2 != DAT_008dcba4)) {
    if (param_2 == DAT_008dcba8) {
      if (param_1 != 0) {
        return param_1 + 0x1e4;
      }
    }
    else if (param_2 == DAT_008fef94) {
      if (param_1 != 0) {
        return param_1 + 4;
      }
    }
    else if ((param_2 == DAT_008dcc54) && (param_1 != 0)) {
      return param_1 + 0x200;
    }
    param_1 = 0;
  }
  return param_1;
}


