// Function: FUN_00762a80
// Address: 00762a80


void __thiscall FUN_00762a80(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  iVar2 = (**(code **)(iVar1 + 0xdc))();
  (**(code **)(iVar1 + 0x78))(*(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4));
  iVar1 = **(int **)(param_1 + 0xc);
  iVar2 = (**(code **)(*param_2 + 0xdc))(param_2,param_3,param_4);
  (**(code **)(iVar1 + 0x14))(param_2,*(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4));
  return;
}


