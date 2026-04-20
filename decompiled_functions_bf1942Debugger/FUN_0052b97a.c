/*
 * Program: BF1942_r.exe
 * Function: FUN_0052b97a
 * Entry: 0052b97a
 * Naming: address-based
 */


void FUN_0052b97a(void)

{
  if (DAT_00c285cc != (int *)0x0) {
    (**(code **)(*DAT_00c285cc + 4))();
    DAT_00c285cc = (int *)0x0;
  }
  DAT_00c285cc = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))();
  return;
}


