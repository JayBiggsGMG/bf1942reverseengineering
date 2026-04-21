// Function: FUN_0040be00
// Address: 0040be00


void FUN_0040be00(void)

{
  char cVar1;
  
  if (DAT_00a7860c != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_00a7860c + 0x18))();
    if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0040be1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_0098fe88 + 0x38))();
      return;
    }
  }
  return;
}


