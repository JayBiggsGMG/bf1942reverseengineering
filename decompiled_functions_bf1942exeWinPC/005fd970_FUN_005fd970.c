// Function: FUN_005fd970
// Address: 005fd970


int __thiscall FUN_005fd970(int param_1,int param_2,int param_3)

{
  if (param_2 != param_3) {
    param_2 = param_2 - param_1;
    do {
      if (param_1 != 0) {
        FUN_005fc690(param_2 + param_1);
      }
      param_1 = param_1 + 0x40;
    } while (param_2 + param_1 != param_3);
  }
  return param_1;
}


