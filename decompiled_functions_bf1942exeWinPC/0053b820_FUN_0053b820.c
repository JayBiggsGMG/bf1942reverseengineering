// Function: FUN_0053b820
// Address: 0053b820


int __thiscall FUN_0053b820(int param_1,int param_2)

{
  if ((((param_2 != DAT_00900ed8) && (param_2 != DAT_008dcbc4)) && (param_2 != DAT_008dcbe0)) &&
     (param_2 != DAT_008dcbe8)) {
    if (param_2 == DAT_008fef94) {
      if (param_1 != 0) {
        return param_1 + 0x6c;
      }
    }
    else if ((param_2 == DAT_008dcc60) && (param_1 != 0)) {
      return param_1 + 0x11c;
    }
    param_1 = 0;
  }
  return param_1;
}


