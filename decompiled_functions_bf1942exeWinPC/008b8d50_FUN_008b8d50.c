// Function: FUN_008b8d50
// Address: 008b8d50


void FUN_008b8d50(void)

{
  if (DAT_009a1cf4 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008b8d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009a1cf4 + 4))();
    return;
  }
  return;
}


