// Function: FUN_00671980
// Address: 00671980


void FUN_00671980(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x15c))();
  if ((cVar1 != '\0') && (cVar1 = FUN_00671290(0xe), cVar1 != '\0')) {
    return;
  }
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x164))();
  if ((cVar1 == '\0') && (cVar1 = FUN_00671210(0xe), cVar1 != '\0')) {
    return;
  }
  cVar1 = FUN_006711b0(0xe);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*DAT_00a5a514 + 0x164))();
    if ((cVar1 == '\0') && (cVar1 = FUN_00671170(0xe), cVar1 != '\0')) {
      return;
    }
    FUN_00671110(0xe);
  }
  return;
}


