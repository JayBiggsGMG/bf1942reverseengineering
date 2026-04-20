/*
 * Program: BF1942_r.exe
 * Function: FUN_0052b9ad
 * Entry: 0052b9ad
 * Naming: address-based
 */


void FUN_0052b9ad(void)

{
  if (DAT_00c285d0 != (int *)0x0) {
    (**(code **)(*DAT_00c285d0 + 4))();
    DAT_00c285d0 = (int *)0x0;
  }
  DAT_00c285d0 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))();
  return;
}


