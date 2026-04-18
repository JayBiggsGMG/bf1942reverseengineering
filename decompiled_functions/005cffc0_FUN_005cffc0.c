// Function: FUN_005cffc0
// Address: 005cffc0


int * __thiscall FUN_005cffc0(int *param_1,int param_2,int param_3,int param_4)

{
  while (param_2 != param_3) {
    param_4 = param_4 + -0x10;
    param_3 = param_3 + -0x10;
    FUN_005cfa60(param_3);
  }
  *param_1 = param_4;
  return param_1;
}


