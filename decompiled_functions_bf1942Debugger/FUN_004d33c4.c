/*
 * Program: BF1942_r.exe
 * Function: FUN_004d33c4
 * Entry: 004d33c4
 * Naming: address-based
 */


void FUN_004d33c4(void)

{
  if (DAT_00c24f28 != (int *)0x0) {
    (**(code **)(*DAT_00c24f28 + 4))();
    DAT_00c24f28 = (int *)0x0;
  }
  DAT_00c24f28 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))();
  return;
}


