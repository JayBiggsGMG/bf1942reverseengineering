// Function: FUN_005fc4e0
// Address: 005fc4e0


void __thiscall FUN_005fc4e0(int param_1,undefined4 *param_2)

{
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 4))();
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(undefined4 **)(param_1 + 0x40) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  return;
}


