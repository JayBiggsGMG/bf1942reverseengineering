// Function: FUN_008b8d60
// Address: 008b8d60


void FUN_008b8d60(void)

{
  if (DAT_009a1cf8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008b8d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009a1cf8 + 4))();
    return;
  }
  return;
}


