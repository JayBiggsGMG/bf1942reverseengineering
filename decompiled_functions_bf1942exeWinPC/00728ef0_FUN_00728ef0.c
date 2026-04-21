// Function: FUN_00728ef0
// Address: 00728ef0


void FUN_00728ef0(void)

{
  if (((DAT_00a7860c != 0) && (DAT_00a7860c != 4)) && (DAT_00a89cdc != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00728f0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00a89cdc + 0x14))();
    return;
  }
  return;
}


