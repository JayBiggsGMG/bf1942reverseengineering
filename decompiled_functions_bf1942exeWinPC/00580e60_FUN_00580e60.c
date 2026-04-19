// Function: FUN_00580e60
// Address: 00580e60


undefined4 __thiscall FUN_00580e60(int param_1,int *param_2)

{
  if (*param_2 == 0) {
    *param_2 = param_1;
    param_2[1] = param_1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return 1;
  }
  if (*(int *)(param_2[1] + 8) == 0) {
    *(int *)(param_2[1] + 8) = param_1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 4) = param_2[1];
    param_2[1] = param_1;
    return 1;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}


