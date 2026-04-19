// Function: FUN_0074dbf0
// Address: 0074dbf0


void __fastcall FUN_0074dbf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = *DAT_00a89fb8;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar3 = (int *)(**(code **)(iVar1 + 0xec))(uVar2);
                    /* WARNING: Could not recover jumptable at 0x0074dc11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1c))();
  return;
}


