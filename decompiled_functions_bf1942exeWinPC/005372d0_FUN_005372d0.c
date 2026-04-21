// Function: FUN_005372d0
// Address: 005372d0


void FUN_005372d0(float param_1)

{
  if (param_1 != DAT_00958290) {
    DAT_00958290 = param_1;
    if (DAT_009bfdcc != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005372f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_009bfdcc + 8))();
      return;
    }
  }
  return;
}


