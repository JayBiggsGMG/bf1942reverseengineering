// Function: FUN_007c3ec0
// Address: 007c3ec0


undefined4 __thiscall FUN_007c3ec0(int *param_1,int *param_2,int *param_3)

{
  if ((*param_2 == *param_3) || ((*param_2 <= *param_1 && (*param_1 < *param_3)))) {
    if ((param_2[2] == param_3[2]) || ((param_2[2] <= param_1[2] && (param_1[2] < param_3[2])))) {
      return 1;
    }
  }
  return 0;
}


