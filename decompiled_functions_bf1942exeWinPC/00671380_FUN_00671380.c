// Function: FUN_00671380
// Address: 00671380


void FUN_00671380(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x164))();
  if (cVar1 == '\0') {
    cVar1 = FUN_00671250(3);
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_00671210(3);
    if (cVar1 != '\0') {
      return;
    }
  }
  cVar1 = FUN_006711b0(3);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*DAT_00a5a514 + 0x164))();
    if ((cVar1 == '\0') && (cVar1 = FUN_00671170(3), cVar1 != '\0')) {
      return;
    }
    FUN_00671110(3);
  }
  return;
}


