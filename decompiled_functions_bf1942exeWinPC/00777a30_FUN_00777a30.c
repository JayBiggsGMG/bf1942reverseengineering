// Function: FUN_00777a30
// Address: 00777a30


void __thiscall FUN_00777a30(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  *(undefined1 *)(iVar2 + *(int *)(param_1 + 4)) = 1;
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 0xc);
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  puVar1[2] = param_3[2];
  return;
}


