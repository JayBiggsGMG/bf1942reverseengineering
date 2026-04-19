// Function: FUN_004ffec0
// Address: 004ffec0


void __fastcall FUN_004ffec0(int param_1)

{
  int iVar1;
  
  FUN_005367d0();
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_004ff310();
  }
  iVar1 = FUN_00508de0();
  if (*(int **)(iVar1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x58) + 0x28))();
  }
  (**(code **)(*DAT_0097d764 + 0x88))(param_1);
  return;
}


