/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042781e
 * Entry: 00403616
 * Naming: address-based
 */


void thunk_FUN_0042781e(undefined4 param_1)

{
  char cVar1;
  
  if (DAT_00d23874 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_00d23874 + 0x18))();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_00c3ada8 + 0x38))(param_1);
    }
  }
  return;
}


