// Function: FUN_007abc70
// Address: 007abc70


undefined4 * __thiscall
FUN_007abc70(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_007ce0f0(param_3,param_4);
  *param_1 = &PTR_LAB_0093acf0;
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[10] = param_2[2];
  *(undefined4 **)(param_1[6] + 4) = param_1;
  return param_1;
}


