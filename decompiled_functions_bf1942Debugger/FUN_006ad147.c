/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad147
 * Entry: 006ad147
 * Naming: address-based
 */


void FUN_006ad147(void)

{
  if (DAT_00c74740 != (int *)0x0) {
    (**(code **)(*DAT_00c74740 + 4))();
  }
  if (DAT_00c74744 != (int *)0x0) {
    (**(code **)(*DAT_00c74744 + 4))();
  }
  if (DAT_00c74748 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006ad171. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c74748 + 4))();
    return;
  }
  return;
}


