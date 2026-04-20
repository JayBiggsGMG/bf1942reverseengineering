/*
 * Program: BF1942_r.exe
 * Function: FUN_006a1d29
 * Entry: 006a1d29
 * Naming: address-based
 */


void FUN_006a1d29(void)

{
  if (DAT_00c745f8 != (int *)0x0) {
    (**(code **)(*DAT_00c745f8 + 0x28))();
    (**(code **)(*DAT_00c745fc + 0x28))();
    (**(code **)(*DAT_00c74600 + 0x28))();
    (**(code **)(*DAT_00c74604 + 0x28))();
    (**(code **)(*DAT_00c74608 + 0x28))();
    (**(code **)(*DAT_00c7460c + 0x28))();
    (**(code **)(*DAT_00c74610 + 0x1c))();
                    /* WARNING: Could not recover jumptable at 0x006a1d82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c74614 + 0x1c))();
    return;
  }
  return;
}


