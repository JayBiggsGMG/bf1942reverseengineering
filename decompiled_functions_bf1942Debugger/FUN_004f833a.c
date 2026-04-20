/*
 * Program: BF1942_r.exe
 * Function: FUN_004f833a
 * Entry: 004f833a
 * Naming: address-based
 */


void FUN_004f833a(void)

{
  if (DAT_00c25a68 != (int *)0x0) {
    (**(code **)(*DAT_00c25a68 + 4))();
    DAT_00c25a68 = (int *)0x0;
  }
  DAT_00c25a68 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))();
  return;
}


