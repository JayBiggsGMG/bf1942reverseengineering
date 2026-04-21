// Function: FUN_0065b880
// Address: 0065b880


int * __thiscall FUN_0065b880(int *param_1,int param_2,int param_3,int param_4)

{
  if (param_2 == param_3) {
    *param_1 = param_4;
    return param_1;
  }
  do {
    param_3 = param_3 + -0x10;
    param_4 = param_4 + -0x10;
    FUN_005afe90(param_3);
  } while (param_3 != param_2);
  *param_1 = param_4;
  return param_1;
}


