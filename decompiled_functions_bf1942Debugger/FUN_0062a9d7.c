/*
 * Program: BF1942_r.exe
 * Function: FUN_0062a9d7
 * Entry: 0062a9d7
 * Naming: address-based
 */


void FUN_0062a9d7(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1ec))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
  }
  return;
}


