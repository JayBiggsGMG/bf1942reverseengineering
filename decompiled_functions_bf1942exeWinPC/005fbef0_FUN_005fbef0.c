// Function: FUN_005fbef0
// Address: 005fbef0


void __thiscall FUN_005fbef0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 4) < param_2) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x5c))(0);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x5c))(0x100);
  }
  *(int *)(param_1 + 4) = param_2;
  return;
}


