// Function: FUN_005b9720
// Address: 005b9720


int __thiscall FUN_005b9720(int param_1,int param_2,int param_3)

{
  if (param_2 != param_3) {
    param_2 = param_2 - param_1;
    do {
      if (param_1 != 0) {
        FUN_005b8b80(param_2 + param_1);
      }
      param_1 = param_1 + 0x4c;
    } while (param_2 + param_1 != param_3);
  }
  return param_1;
}


