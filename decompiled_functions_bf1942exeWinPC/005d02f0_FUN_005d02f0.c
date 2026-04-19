// Function: FUN_005d02f0
// Address: 005d02f0


int __thiscall FUN_005d02f0(int param_1,int param_2)

{
  if ((((param_2 != DAT_00900ed8) && (param_2 != DAT_00900edc)) && (param_2 != DAT_00903494)) &&
     (param_2 != DAT_009034bc)) {
    if (param_2 == DAT_009034e4) {
      if (param_1 != 0) {
        return param_1 + 0xc;
      }
    }
    else if (param_2 == DAT_00900ef8) {
      if (param_1 != 0) {
        return param_1 + 8;
      }
    }
    else if ((param_2 == DAT_008fef94) && (param_1 != 0)) {
      return param_1 + 0x10;
    }
    param_1 = 0;
  }
  return param_1;
}


