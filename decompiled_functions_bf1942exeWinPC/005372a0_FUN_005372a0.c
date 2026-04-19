// Function: FUN_005372a0
// Address: 005372a0


void FUN_005372a0(float param_1)

{
  if (param_1 != DAT_0095828c) {
    DAT_0095828c = param_1;
    if (DAT_009bfdcc != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005372c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_009bfdcc + 0xc))();
      return;
    }
  }
  return;
}


