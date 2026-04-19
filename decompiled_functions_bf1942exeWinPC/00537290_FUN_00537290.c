// Function: FUN_00537290
// Address: 00537290


void FUN_00537290(void)

{
  if (DAT_009bfdcc != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0053729c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009bfdcc + 0x34))();
    return;
  }
  return;
}


