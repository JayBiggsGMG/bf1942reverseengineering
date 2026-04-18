// Function: FUN_00569640
// Address: 00569640


void __thiscall FUN_00569640(int param_1,undefined4 *param_2)

{
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 **)(param_1 + 0x20) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  return;
}


