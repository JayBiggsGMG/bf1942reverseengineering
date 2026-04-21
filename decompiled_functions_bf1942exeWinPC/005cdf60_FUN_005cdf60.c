// Function: FUN_005cdf60
// Address: 005cdf60


int __thiscall FUN_005cdf60(int param_1,int param_2,int param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x50) {
    FUN_005acfa0(param_2);
    param_1 = param_1 + 0x50;
  }
  return param_1;
}


