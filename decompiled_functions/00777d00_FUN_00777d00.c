// Function: FUN_00777d00
// Address: 00777d00


void __thiscall FUN_00777d00(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_007a7d70(param_2);
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  if (*(int *)(*(int *)(param_1 + 0x30) + iVar2 * 4) != 0) {
    iVar2 = (**(code **)(*param_2 + 0xdc))();
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x30) + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar2 * 4) = 0;
  return;
}


