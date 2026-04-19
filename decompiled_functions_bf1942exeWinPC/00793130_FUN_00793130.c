// Function: FUN_00793130
// Address: 00793130


void __thiscall FUN_00793130(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 4) != 0) &&
     (iVar1 = FUN_0071f8c0(), iVar1 != 0)) {
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x5c) + param_2 * 4) + 0x158))(1);
    FUN_007930a0(param_2);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x5c) + param_2 * 4) + 0xb0))(iVar1);
    FUN_00741ff0(iVar1);
    iVar1 = *DAT_00a89fb8;
    uVar2 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x5c) + param_2 * 4) + 0xb0))
                      ();
    (**(code **)(iVar1 + 0xd0))(uVar2);
  }
  return;
}


