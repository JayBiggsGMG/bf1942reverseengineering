// Function: FUN_00742440
// Address: 00742440


undefined4 __fastcall FUN_00742440(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x88))();
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x88))();
                    /* WARNING: Could not recover jumptable at 0x00742462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piVar2 + 0x54))();
    return uVar3;
  }
  return 0xffffffff;
}


