/*
 * Program: BF1942_r.exe
 * Function: FUN_00900bdd
 * Entry: 00900bdd
 * Naming: address-based
 */


undefined4 FUN_00900bdd(void)

{
  char cVar1;
  undefined4 *in_EDX;
  
  cVar1 = FUN_00901852();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)*in_EDX + 0x28))();
    if (cVar1 != '\0') {
      return 1;
    }
    FUN_00900adb();
  }
  return 0;
}


