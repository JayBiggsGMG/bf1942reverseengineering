/*
 * Program: BF1942_r.exe
 * Function: FUN_0073d4cf
 * Entry: 0073d4cf
 * Naming: address-based
 */


void FUN_0073d4cf(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00d05754 + 0x164))();
  if (cVar1 == '\0') {
    cVar1 = FUN_0073d052(1);
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_0073d0ec(1);
    if (cVar1 != '\0') {
      return;
    }
  }
  FUN_0073cff7(1);
  return;
}


