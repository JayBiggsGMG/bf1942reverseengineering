// Function: FUN_004e43f0
// Address: 004e43f0


undefined4 * __fastcall FUN_004e43f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar1 = FUN_005091c0();
    uVar2 = (**(code **)(*(int *)(iVar1 + 0x200) + 0x104))();
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar1 = FUN_005091c0();
    (**(code **)(*(int *)(iVar1 + 0x200) + 0x100))(uVar2);
  }
  return (undefined4 *)0x0;
}


