// Function: FUN_00536350
// Address: 00536350


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00536350(float param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00484900();
  if (piVar1 != (int *)0x0) {
    if (_DAT_008c41ac < param_1) {
                    /* WARNING: Could not recover jumptable at 0x0053636e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x20))();
      return;
    }
    (**(code **)(*piVar1 + 0x24))(-param_1);
  }
  return;
}


