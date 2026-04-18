// Function: FUN_007a2850
// Address: 007a2850


void __fastcall FUN_007a2850(int param_1,undefined4 *param_2,int param_3)

{
  if (0 < param_3) {
    param_1 = param_1 - (int)param_2;
    do {
      *(undefined4 *)(param_1 + (int)param_2) = 0;
      *param_2 = 0;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


