// Function: FUN_006718c0
// Address: 006718c0


void FUN_006718c0(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x15c))();
  if ((cVar1 != '\0') && (cVar1 = FUN_00671290(0xc), cVar1 != '\0')) {
    return;
  }
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x164))();
  if (cVar1 == '\0') {
    cVar1 = FUN_00671170(0xc);
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_00671210(0xc);
    if (cVar1 != '\0') {
      return;
    }
  }
  FUN_00671110(0xc);
  return;
}


