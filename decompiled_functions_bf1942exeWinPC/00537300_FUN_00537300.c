// Function: FUN_00537300
// Address: 00537300


void FUN_00537300(float param_1)

{
  if (param_1 != DAT_00958294) {
    DAT_00958294 = param_1;
    if (DAT_009bfdcc != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00537326. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_009bfdcc + 4))();
      return;
    }
  }
  return;
}


