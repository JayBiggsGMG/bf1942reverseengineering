// Function: FUN_0053c730
// Address: 0053c730


int __thiscall FUN_0053c730(int param_1,int param_2)

{
  if ((param_2 != DAT_00900ed8) && (param_2 != DAT_008dcba4)) {
    if (param_2 == DAT_008dcba8) {
      if (param_1 != 0) {
        return param_1 + 0x1e4;
      }
    }
    else if ((param_2 == DAT_008fef94) && (param_1 != 0)) {
      return param_1 + 4;
    }
    param_1 = 0;
  }
  return param_1;
}


