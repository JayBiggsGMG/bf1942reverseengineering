// Function: FUN_005b2f20
// Address: 005b2f20


int __thiscall FUN_005b2f20(int param_1,int param_2,int param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x98) {
    if (param_1 != 0) {
      FUN_005afde0(param_2);
    }
    param_1 = param_1 + 0x98;
  }
  return param_1;
}


