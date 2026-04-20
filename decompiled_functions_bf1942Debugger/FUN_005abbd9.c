/*
 * Program: BF1942_r.exe
 * Function: FUN_005abbd9
 * Entry: 005abbd9
 * Naming: address-based
 */


void FUN_005abbd9(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x44))();
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 8))(0xc4e1);
  return;
}


