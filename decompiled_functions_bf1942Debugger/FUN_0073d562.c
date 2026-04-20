/*
 * Program: BF1942_r.exe
 * Function: FUN_0073d562
 * Entry: 0073d562
 * Naming: address-based
 */


void FUN_0073d562(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00d05754 + 0x164))();
  if (cVar1 == '\0') {
    cVar1 = FUN_0073d12b(3);
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_0073d0ec(3);
    if (cVar1 != '\0') {
      return;
    }
  }
  cVar1 = FUN_0073d091(3);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*DAT_00d05754 + 0x164))();
    if ((cVar1 == '\0') && (cVar1 = FUN_0073d052(3), cVar1 != '\0')) {
      return;
    }
    FUN_0073cff7(3);
  }
  return;
}


