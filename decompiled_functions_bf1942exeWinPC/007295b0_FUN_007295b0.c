// Function: FUN_007295b0
// Address: 007295b0


void FUN_007295b0(void)

{
  if (DAT_00a89cdc != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007295bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00a89cdc + 0x60))();
    return;
  }
  return;
}


