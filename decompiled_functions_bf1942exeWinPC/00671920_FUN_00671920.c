// Function: FUN_00671920
// Address: 00671920


void FUN_00671920(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x15c))();
  if ((cVar1 != '\0') && (cVar1 = FUN_00671290(0xd), cVar1 != '\0')) {
    return;
  }
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x164))();
  if (cVar1 == '\0') {
    cVar1 = FUN_00671170(0xd);
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_00671210(0xd);
    if (cVar1 != '\0') {
      return;
    }
  }
  FUN_00671110(0xd);
  return;
}


