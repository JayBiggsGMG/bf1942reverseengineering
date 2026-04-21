// Function: FUN_007295a0
// Address: 007295a0


void FUN_007295a0(void)

{
  if (DAT_00a89cdc != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007295ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00a89cdc + 0x5c))();
    return;
  }
  return;
}


