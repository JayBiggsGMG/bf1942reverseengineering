/*
 * Program: BF1942_r.exe
 * Function: FUN_0079bf8d
 * Entry: 0079bf8d
 * Naming: address-based
 */


bool FUN_0079bf8d(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0079bf58();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))();
  }
  return piVar1 != (int *)0x0;
}


