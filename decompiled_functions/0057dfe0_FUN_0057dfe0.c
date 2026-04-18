// Function: FUN_0057dfe0
// Address: 0057dfe0


int __thiscall FUN_0057dfe0(int param_1,int param_2)

{
  if ((((param_2 != DAT_00900ed8) && (param_2 != DAT_008dcbc4)) && (param_2 != DAT_008dcbe0)) &&
     (param_2 != DAT_008dcbe8)) {
    if (param_2 == DAT_008dcc40) {
      if (param_1 != 0) {
        return param_1 + 0x11c;
      }
    }
    else if ((param_2 == DAT_008fef94) && (param_1 != 0)) {
      return param_1 + 0x6c;
    }
    param_1 = 0;
  }
  return param_1;
}


