// Function: FUN_008bcdd0
// Address: 008bcdd0


void FUN_008bcdd0(void)

{
  if (DAT_009ca01c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008bcddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009ca01c + 4))();
    return;
  }
  return;
}


