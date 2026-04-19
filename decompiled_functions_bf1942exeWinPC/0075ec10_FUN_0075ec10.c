// Function: FUN_0075ec10
// Address: 0075ec10


void __thiscall FUN_0075ec10(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_4 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 4)) = 1;
  iVar1 = (**(code **)(*param_4 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 4) = param_2;
  iVar1 = (**(code **)(*param_4 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4) = param_3;
  return;
}


