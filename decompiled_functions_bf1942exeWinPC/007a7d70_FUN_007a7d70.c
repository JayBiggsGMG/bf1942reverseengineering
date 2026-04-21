// Function: FUN_007a7d70
// Address: 007a7d70


void __thiscall FUN_007a7d70(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(param_2);
  }
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) = 0;
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4) = 0x38d1b717;
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x24)) = 1;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = (**(code **)(*param_2 + 0xdc))();
    *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4) = 0xffffffff;
  }
  return;
}


