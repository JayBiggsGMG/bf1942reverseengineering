// Function: FUN_00728f90
// Address: 00728f90


undefined4 FUN_00728f90(void)

{
  undefined4 uVar1;
  
  if (DAT_00a89cd8 == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00728f9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*DAT_00a89cd8 + 0x14))();
  return uVar1;
}


