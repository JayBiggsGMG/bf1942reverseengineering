// Function: FUN_005740f0
// Address: 005740f0


void __thiscall FUN_005740f0(int param_1,undefined4 *param_2)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 4))();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 **)(param_1 + 0x18) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  return;
}


