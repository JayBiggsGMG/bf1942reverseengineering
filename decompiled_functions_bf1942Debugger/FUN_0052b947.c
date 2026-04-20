/*
 * Program: BF1942_r.exe
 * Function: FUN_0052b947
 * Entry: 0052b947
 * Naming: address-based
 */


void FUN_0052b947(void)

{
  if (DAT_00c285c8 != (int *)0x0) {
    (**(code **)(*DAT_00c285c8 + 4))();
    DAT_00c285c8 = (int *)0x0;
  }
  DAT_00c285c8 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))();
  return;
}


