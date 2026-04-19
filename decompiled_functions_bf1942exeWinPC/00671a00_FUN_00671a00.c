// Function: FUN_00671a00
// Address: 00671a00


void FUN_00671a00(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x15c))();
  if ((cVar1 != '\0') && (cVar1 = FUN_00671290(0xf), cVar1 != '\0')) {
    return;
  }
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x164))();
  if (cVar1 == '\0') {
    cVar1 = FUN_00671170(0xf);
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_00671210(0xf);
    if (cVar1 != '\0') {
      return;
    }
  }
  FUN_00671110(0xf);
  return;
}


