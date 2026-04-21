// Function: FUN_008bcdf0
// Address: 008bcdf0


void FUN_008bcdf0(void)

{
  if (DAT_009ca024 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008bcdfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009ca024 + 4))();
    return;
  }
  return;
}


