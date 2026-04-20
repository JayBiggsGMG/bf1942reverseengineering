/*
 * Program: BF1942_r.exe
 * Function: FUN_0079bf6b
 * Entry: 0079bf6b
 * Naming: address-based
 */


bool FUN_0079bf6b(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0079bf58();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))();
  }
  return piVar1 != (int *)0x0;
}


