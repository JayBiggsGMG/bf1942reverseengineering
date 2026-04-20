/*
 * Program: BF1942_r.exe
 * Function: FUN_0079bf58
 * Entry: 0079bf58
 * Naming: address-based
 */


void FUN_0079bf58(void)

{
  if (DAT_00c4d2a8 == (int *)0x0) {
    return;
  }
  (**(code **)(*DAT_00c4d2a8 + 0x10))();
  return;
}


