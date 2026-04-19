// Function: FUN_0045bbc0
// Address: 0045bbc0


void __thiscall FUN_0045bbc0(float *param_1,float *param_2)

{
  if (*param_2 <= *param_1) {
    if (param_2[2] + *param_2 < *param_1) {
      *param_1 = param_2[2] + *param_2;
    }
  }
  else {
    *param_1 = *param_2;
  }
  if (param_2[1] <= param_1[1]) {
    if (param_1[1] <= param_2[3] + param_2[1]) {
      return;
    }
    param_1[1] = param_2[3] + param_2[1];
    return;
  }
  param_1[1] = param_2[1];
  return;
}


