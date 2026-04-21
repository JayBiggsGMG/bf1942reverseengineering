// Function: FUN_00407540
// Address: 00407540


void __fastcall FUN_00407540(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x38))();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00407562. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x18))();
      return;
    }
  }
  return;
}


