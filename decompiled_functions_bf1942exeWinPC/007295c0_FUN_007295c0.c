// Function: FUN_007295c0
// Address: 007295c0


void FUN_007295c0(void)

{
  if (DAT_00a89cdc != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007295cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00a89cdc + 100))();
    return;
  }
  return;
}


