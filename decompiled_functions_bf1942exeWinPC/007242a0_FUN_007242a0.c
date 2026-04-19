// Function: FUN_007242a0
// Address: 007242a0


int __thiscall FUN_007242a0(int param_1,int param_2,int param_3)

{
  if (param_2 != param_3) {
    param_2 = param_2 - param_1;
    do {
      if (param_1 != 0) {
        FUN_0075e100(param_2 + param_1);
      }
      param_1 = param_1 + 0x10;
    } while (param_2 + param_1 != param_3);
  }
  return param_1;
}


