// Function: FUN_008bcde0
// Address: 008bcde0


void FUN_008bcde0(void)

{
  if (DAT_009ca020 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008bcdec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009ca020 + 4))();
    return;
  }
  return;
}


