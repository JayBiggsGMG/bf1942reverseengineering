// Function: FUN_00537800
// Address: 00537800


void __thiscall FUN_00537800(float *param_1,float param_2,float param_3,float param_4)

{
  if (param_1[3] < param_2) {
    param_1[3] = param_2;
  }
  if (param_2 < *param_1) {
    *param_1 = param_2;
  }
  if (param_1[4] < param_3) {
    param_1[4] = param_3;
  }
  if (param_3 < param_1[1]) {
    param_1[1] = param_3;
  }
  if (param_1[5] < param_4) {
    param_1[5] = param_4;
  }
  if (param_4 < param_1[2]) {
    param_1[2] = param_4;
  }
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


