// Function: FUN_004df950
// Address: 004df950


undefined4 * __fastcall FUN_004df950(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar1 = FUN_005091c0();
    uVar2 = (**(code **)(*(int *)(iVar1 + 0x200) + 0x18))();
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar1 = FUN_005091c0();
    (**(code **)(*(int *)(iVar1 + 0x200) + 0x14))(uVar2);
  }
  return (undefined4 *)0x0;
}


