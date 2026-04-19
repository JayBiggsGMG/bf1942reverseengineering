// Function: FUN_00554320
// Address: 00554320


void __fastcall FUN_00554320(int param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x110) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00554339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x10))();
      return;
    }
  }
  return;
}


