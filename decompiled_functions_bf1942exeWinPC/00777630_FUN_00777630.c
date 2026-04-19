// Function: FUN_00777630
// Address: 00777630


void __thiscall FUN_00777630(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_3 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4) = param_2;
  iVar1 = (**(code **)(*param_3 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 4)) = 1;
  return;
}


