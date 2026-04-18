// Function: FUN_005fbf60
// Address: 005fbf60


void __thiscall FUN_005fbf60(int param_1,int param_2)

{
  if (*(int *)(param_1 + 4) < param_2) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x5c))(0);
    (**(code **)(**(int **)(param_1 + 0x28) + 0x5c))(0x100);
  }
  *(int *)(param_1 + 4) = param_2;
  return;
}


