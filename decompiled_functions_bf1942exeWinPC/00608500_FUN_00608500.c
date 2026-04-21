// Function: FUN_00608500
// Address: 00608500


void __thiscall FUN_00608500(float *param_1,float *param_2)

{
  if ((*param_1 != *param_2) || (param_1[1] != param_2[1])) {
    *(undefined1 *)((int)param_1 + 0x22) = 1;
    *param_1 = *param_2;
    param_1[1] = param_2[1];
  }
  return;
}


