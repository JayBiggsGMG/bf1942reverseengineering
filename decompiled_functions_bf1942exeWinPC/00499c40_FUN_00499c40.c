// Function: FUN_00499c40
// Address: 00499c40


void __thiscall FUN_00499c40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_004b71f0(param_2);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00492d30(param_2);
  }
  return;
}


