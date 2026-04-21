// Function: FUN_00728f30
// Address: 00728f30


void FUN_00728f30(void)

{
  if (DAT_00a89cdc != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00728f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00a89cdc + 0x10))();
    return;
  }
  return;
}


