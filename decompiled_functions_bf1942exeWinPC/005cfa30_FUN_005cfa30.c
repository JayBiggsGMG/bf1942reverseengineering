// Function: FUN_005cfa30
// Address: 005cfa30


int __thiscall FUN_005cfa30(int param_1,int param_2,int param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x10) {
    FUN_005cfa60(param_2);
    param_1 = param_1 + 0x10;
  }
  return param_1;
}


