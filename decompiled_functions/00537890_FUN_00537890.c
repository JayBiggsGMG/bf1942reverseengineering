// Function: FUN_00537890
// Address: 00537890


void __thiscall FUN_00537890(float *param_1,float *param_2)

{
  if (param_1[3] < *param_2) {
    param_1[3] = *param_2;
  }
  if (*param_2 < *param_1) {
    *param_1 = *param_2;
  }
  if (param_1[4] < param_2[1]) {
    param_1[4] = param_2[1];
  }
  if (param_2[1] < param_1[1]) {
    param_1[1] = param_2[1];
  }
  if (param_1[5] < param_2[2]) {
    param_1[5] = param_2[2];
  }
  if (param_2[2] < param_1[2]) {
    param_1[2] = param_2[2];
  }
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


