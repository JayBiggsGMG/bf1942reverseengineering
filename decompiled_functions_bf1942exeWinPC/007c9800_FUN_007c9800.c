// Function: FUN_007c9800
// Address: 007c9800


int __thiscall FUN_007c9800(int param_1,int param_2,int param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x10) {
    FUN_007c5370(param_1,param_2);
    param_1 = param_1 + 0x10;
  }
  return param_1;
}


