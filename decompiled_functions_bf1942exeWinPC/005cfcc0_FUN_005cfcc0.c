// Function: FUN_005cfcc0
// Address: 005cfcc0


int __thiscall FUN_005cfcc0(int param_1,int param_2,int param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x50) {
    if (param_1 != 0) {
      FUN_005ad350(param_2);
    }
    param_1 = param_1 + 0x50;
  }
  return param_1;
}


