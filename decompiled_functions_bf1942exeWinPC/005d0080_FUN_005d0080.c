// Function: FUN_005d0080
// Address: 005d0080


int __thiscall FUN_005d0080(int param_1,int param_2,int param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x10) {
    if (param_1 != 0) {
      FUN_005cff60(param_2);
    }
    param_1 = param_1 + 0x10;
  }
  return param_1;
}


