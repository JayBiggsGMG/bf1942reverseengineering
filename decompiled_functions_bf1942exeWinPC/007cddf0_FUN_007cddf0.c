// Function: FUN_007cddf0
// Address: 007cddf0


void __fastcall FUN_007cddf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    FUN_0073cc60();
    FUN_0045bb60(iVar1);
  }
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(0);
  uVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x1c))();
  uVar2 = FUN_007a7940(uVar2);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return;
}


