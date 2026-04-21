// Function: FUN_00580dd0
// Address: 00580dd0


undefined4 __thiscall FUN_00580dd0(int param_1,int *param_2)

{
  if (*param_2 == param_1) {
    if (*(int *)(param_1 + 4) == 0) {
      if (param_2[1] != param_1) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 0;
        *param_2 = *(int *)(param_1 + 8);
        return 1;
      }
      *param_2 = 0;
      param_2[1] = 0;
      return 1;
    }
  }
  else {
    if (((param_2[1] != param_1) && (*(int *)(param_1 + 8) != 0)) && (*(int *)(param_1 + 4) != 0)) {
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 8);
      *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
      return 1;
    }
    if ((*(int *)(param_1 + 4) != 0) && (*param_2 != 0)) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 0;
      param_2[1] = *(int *)(param_1 + 4);
      return 1;
    }
  }
  return 0;
}


