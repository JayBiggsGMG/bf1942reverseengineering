// Function: FUN_00567160
// Address: 00567160


void __thiscall FUN_00567160(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)(param_2 + 0x200) + 0x10))();
  if (*(int *)(iVar1 + 0x14) != 0) {
    iVar1 = *param_1;
    uVar2 = (**(code **)(*(int *)(param_2 + 0x200) + 0x10))();
    (**(code **)(iVar1 + 0x18))(uVar2);
  }
  return;
}


