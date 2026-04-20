/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00431a33
 * Entry: 00402afe
 * Naming: address-based
 */


void thunk_FUN_00431a33(void)

{
  if (DAT_00c06104 != (int *)0x0) {
    (**(code **)(*DAT_00c06104 + 4))();
    DAT_00c06104 = (int *)0x0;
  }
  DAT_00c06104 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))();
  return;
}


