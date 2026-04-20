/*
 * Program: BF1942_r.exe
 * Function: FUN_0073d7e1
 * Entry: 0073d7e1
 * Naming: address-based
 */


void FUN_0073d7e1(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00d05754 + 0x15c))();
  if ((cVar1 != '\0') && (cVar1 = FUN_0073d16a(0xc), cVar1 != '\0')) {
    return;
  }
  cVar1 = (**(code **)(*DAT_00d05754 + 0x164))();
  if (cVar1 == '\0') {
    cVar1 = FUN_0073d052(0xc);
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_0073d0ec(0xc);
    if (cVar1 != '\0') {
      return;
    }
  }
  FUN_0073cff7(0xc);
  return;
}


