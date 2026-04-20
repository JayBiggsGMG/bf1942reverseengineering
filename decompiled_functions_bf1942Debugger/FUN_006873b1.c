/*
 * Program: BF1942_r.exe
 * Function: FUN_006873b1
 * Entry: 006873b1
 * Naming: address-based
 */


void FUN_006873b1(void)

{
  int *piVar1;
  
  piVar1 = (int *)thunk_FUN_0042029c();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x98))(1,0);
  }
  return;
}


