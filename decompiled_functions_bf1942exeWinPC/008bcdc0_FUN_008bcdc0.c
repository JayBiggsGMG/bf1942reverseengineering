// Function: FUN_008bcdc0
// Address: 008bcdc0


void FUN_008bcdc0(void)

{
  if (DAT_009ca018 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008bcdcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009ca018 + 4))();
    return;
  }
  return;
}


