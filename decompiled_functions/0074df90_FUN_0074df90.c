// Function: FUN_0074df90
// Address: 0074df90


undefined4 __fastcall FUN_0074df90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_00a89fb8;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar3 = (int *)(**(code **)(iVar1 + 0xec))(uVar2);
  uVar2 = unaff_retaddr;
  (**(code **)(*piVar3 + 0x1c))(unaff_retaddr);
  FUN_005ae940(uVar2);
  return unaff_retaddr;
}


