/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b9dd
 * Entry: 0057b9dd
 * Naming: address-based
 */


void FUN_0057b9dd(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x44))();
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x28))();
  return;
}


