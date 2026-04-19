// Function: FUN_006244e0
// Address: 006244e0


void __thiscall FUN_006244e0(int param_1,undefined4 *param_2)

{
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 4))();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 **)(param_1 + 0x14) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  return;
}


