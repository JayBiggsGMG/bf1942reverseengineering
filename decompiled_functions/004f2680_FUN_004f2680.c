// Function: FUN_004f2680
// Address: 004f2680


uint __thiscall FUN_004f2680(uint param_1,int param_2)

{
  if (param_2 != DAT_00900ed8) {
    if (param_2 == DAT_008fefe8) {
      if (param_1 != 0) {
        return param_1 + 0x34;
      }
      return 0;
    }
    param_1 = param_1 & (param_2 != DAT_008fefe4) - 1;
  }
  return param_1;
}


