// Function: FUN_006013f0
// Address: 006013f0


undefined4 __fastcall FUN_006013f0(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return 1;
}


