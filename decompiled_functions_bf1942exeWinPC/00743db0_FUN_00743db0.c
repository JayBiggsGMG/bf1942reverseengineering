// Function: FUN_00743db0
// Address: 00743db0


void __fastcall FUN_00743db0(int *param_1,int *param_2,int *param_3,int *param_4)

{
  if (param_3 != param_4) {
    do {
      if (param_3[2] == *param_2) break;
      param_3 = (int *)*param_3;
    } while (param_3 != param_4);
  }
  *param_1 = (int)param_3;
  return;
}


