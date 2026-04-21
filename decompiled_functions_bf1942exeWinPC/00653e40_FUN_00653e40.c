// Function: FUN_00653e40
// Address: 00653e40


void FUN_00653e40(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00651720();
                    /* WARNING: Could not recover jumptable at 0x00653e4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x40))();
  return;
}


