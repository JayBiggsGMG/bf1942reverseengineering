// Function: FUN_008bcd10
// Address: 008bcd10


void FUN_008bcd10(void)

{
  if (DAT_009c9f08 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008bcd1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009c9f08 + 4))();
    return;
  }
  return;
}


