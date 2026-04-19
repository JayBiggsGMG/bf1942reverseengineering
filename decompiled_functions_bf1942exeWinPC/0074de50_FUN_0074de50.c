// Function: FUN_0074de50
// Address: 0074de50


void __fastcall FUN_0074de50(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0045baf0(0x60);
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))();
    iVar1 = *DAT_00a89fb8;
    uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
    piVar4 = (int *)(**(code **)(iVar1 + 0xec))(uVar3);
    uVar3 = (**(code **)(*piVar2 + 0x3c))();
    uVar5 = (**(code **)(*piVar4 + 0x1c))(uVar3);
    FUN_0074dde0(uVar5,uVar3);
    FUN_00727470();
    return;
  }
  FUN_00727470();
  return;
}


