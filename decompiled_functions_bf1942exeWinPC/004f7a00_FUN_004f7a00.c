// Function: FUN_004f7a00
// Address: 004f7a00


void __fastcall FUN_004f7a00(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2a4);
  while( true ) {
    if (iVar2 == *(int *)(param_1 + 0x2a8)) {
      return;
    }
    piVar1 = (int *)(**(code **)(**(int **)(iVar2 + 4) + 8))(DAT_008dcc60);
    if (piVar1 != (int *)0x0) break;
    iVar2 = iVar2 + 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x004f7a36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))();
  return;
}


