// Function: FUN_005527d0
// Address: 005527d0


void __fastcall FUN_005527d0(int *param_1)

{
  int *piVar1;
  
  FUN_005367d0();
  piVar1 = (int *)(**(code **)(*param_1 + 0x24))(PTR_DAT_00927a08,PTR_DAT_00927a08);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005527ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x1c))();
    return;
  }
  return;
}


