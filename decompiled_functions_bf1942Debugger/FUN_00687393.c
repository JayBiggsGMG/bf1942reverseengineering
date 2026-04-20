/*
 * Program: BF1942_r.exe
 * Function: FUN_00687393
 * Entry: 00687393
 * Naming: address-based
 */


void FUN_00687393(void)

{
  int *piVar1;
  
  piVar1 = (int *)thunk_FUN_0042029c();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x98))(0,0);
  }
  return;
}


