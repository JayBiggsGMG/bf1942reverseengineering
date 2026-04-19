// Function: FUN_005b8e50
// Address: 005b8e50


int * __thiscall FUN_005b8e50(int *param_1,int param_2,int param_3,int param_4)

{
  if (param_2 == param_3) {
    *param_1 = param_4;
    return param_1;
  }
  do {
    param_3 = param_3 + -0x4c;
    param_4 = param_4 + -0x4c;
    FUN_005b8dd0(param_3);
  } while (param_3 != param_2);
  *param_1 = param_4;
  return param_1;
}


