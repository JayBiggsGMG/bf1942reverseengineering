// Function: FUN_0075d9c0
// Address: 0075d9c0


void __thiscall FUN_0075d9c0(int param_1,undefined4 param_2,undefined1 param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_4 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 4)) = 1;
  iVar1 = (**(code **)(*param_4 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x10)) = param_3;
  iVar1 = (**(code **)(*param_4 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 4) = param_2;
  return;
}


