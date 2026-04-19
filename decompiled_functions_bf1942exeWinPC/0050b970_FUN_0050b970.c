// Function: FUN_0050b970
// Address: 0050b970


void __fastcall FUN_0050b970(int param_1)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x3c))(0,0xffffffff);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}


