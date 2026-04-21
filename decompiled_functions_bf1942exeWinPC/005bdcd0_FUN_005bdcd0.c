// Function: FUN_005bdcd0
// Address: 005bdcd0


void __fastcall FUN_005bdcd0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  while (0 < iVar1) {
    FUN_005bdc20();
    iVar1 = *(int *)(param_1 + 0x24);
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0x14))();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x80) + 4))();
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x7c) + 4))();
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  return;
}


