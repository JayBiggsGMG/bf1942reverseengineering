// Function: FUN_006644a0
// Address: 006644a0


void __fastcall FUN_006644a0(int param_1)

{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}


