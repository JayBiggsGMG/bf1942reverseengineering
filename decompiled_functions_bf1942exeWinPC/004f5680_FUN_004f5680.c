// Function: FUN_004f5680
// Address: 004f5680


int __thiscall FUN_004f5680(int param_1,int param_2)

{
  if ((((param_2 != DAT_00900ed8) && (param_2 != DAT_008dcbc4)) && (param_2 != DAT_008dcbe0)) &&
     (param_2 != DAT_008dcbe8)) {
    if (param_2 == DAT_008fef94) {
      if (param_1 != 0) {
        return param_1 + 0x6c;
      }
    }
    else if (param_2 == DAT_008dcc5c) {
      if (param_1 != 0) {
        return param_1 + 0x11c;
      }
    }
    else if ((param_2 == DAT_008de484) && (param_1 != 0)) {
      return param_1 + 0x120;
    }
    param_1 = 0;
  }
  return param_1;
}


