/*
 * Program: BF1942_r.exe
 * Function: FUN_0073d509
 * Entry: 0073d509
 * Naming: address-based
 */


void FUN_0073d509(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00d05754 + 0x164))();
  if ((cVar1 == '\0') && (cVar1 = FUN_0073d0ec(2), cVar1 != '\0')) {
    return;
  }
  cVar1 = FUN_0073d091(2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*DAT_00d05754 + 0x164))();
    if ((cVar1 == '\0') && (cVar1 = FUN_0073d052(2), cVar1 != '\0')) {
      return;
    }
    FUN_0073cff7(2);
  }
  return;
}


