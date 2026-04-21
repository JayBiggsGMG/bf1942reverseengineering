// Function: FUN_00650cf0
// Address: 00650cf0


void __thiscall FUN_00650cf0(int param_1,undefined4 *param_2)

{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *(undefined4 **)(param_1 + 0x24) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  return;
}


