// Function: FUN_0078c790
// Address: 0078c790


void __fastcall FUN_0078c790(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008de484);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))();
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0078c7ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
    return;
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbc4);
                    /* WARNING: Could not recover jumptable at 0x0078c7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x3c))();
  return;
}


