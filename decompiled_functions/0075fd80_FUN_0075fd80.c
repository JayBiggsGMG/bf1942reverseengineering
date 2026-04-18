// Function: FUN_0075fd80
// Address: 0075fd80


void __thiscall FUN_0075fd80(int param_1,int *param_2)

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
  return;
}


