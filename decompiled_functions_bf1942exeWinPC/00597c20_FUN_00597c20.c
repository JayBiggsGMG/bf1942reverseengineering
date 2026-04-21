// Function: FUN_00597c20
// Address: 00597c20


int __thiscall FUN_00597c20(int param_1,int param_2,int param_3)

{
  if (param_2 != param_3) {
    param_2 = param_2 - param_1;
    do {
      if (param_1 != 0) {
        FUN_00485dd0(param_2 + param_1);
      }
      param_1 = param_1 + 0x10;
    } while (param_2 + param_1 != param_3);
  }
  return param_1;
}


