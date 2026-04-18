// Function: FUN_00641560
// Address: 00641560


void __thiscall FUN_00641560(int param_1,undefined4 *param_2)

{
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  *(undefined4 **)(param_1 + 0x3c) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  return;
}


