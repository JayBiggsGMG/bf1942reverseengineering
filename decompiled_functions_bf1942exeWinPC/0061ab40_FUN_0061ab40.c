// Function: FUN_0061ab40
// Address: 0061ab40


undefined4 __fastcall FUN_0061ab40(int param_1,uint param_2,uint param_3,uint *param_4)

{
  if (param_1 == 0) {
    if ((-1 < (int)param_2) && (param_2 <= param_3)) {
      *param_4 = param_2;
      return 1;
    }
  }
  else if (param_1 == 2) {
    if (((int)param_2 < 1) && (-param_2 < param_3 || -param_3 == param_2)) {
      *param_4 = param_3 - param_2;
      return 1;
    }
  }
  else if (param_1 == 1) {
    param_2 = *param_4 + param_2;
    if ((-1 < (int)param_2) && (param_2 <= param_3)) {
      *param_4 = param_2;
      return 1;
    }
  }
  return 0;
}


