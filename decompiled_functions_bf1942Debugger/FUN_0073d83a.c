/*
 * Program: BF1942_r.exe
 * Function: FUN_0073d83a
 * Entry: 0073d83a
 * Naming: address-based
 */


void FUN_0073d83a(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00d05754 + 0x15c))();
  if ((cVar1 != '\0') && (cVar1 = FUN_0073d16a(0xd), cVar1 != '\0')) {
    return;
  }
  cVar1 = (**(code **)(*DAT_00d05754 + 0x164))();
  if (cVar1 == '\0') {
    cVar1 = FUN_0073d052(0xd);
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_0073d0ec(0xd);
    if (cVar1 != '\0') {
      return;
    }
  }
  FUN_0073cff7(0xd);
  return;
}


