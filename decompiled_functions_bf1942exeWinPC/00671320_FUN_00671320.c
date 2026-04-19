// Function: FUN_00671320
// Address: 00671320


void FUN_00671320(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x164))();
  if ((cVar1 == '\0') && (cVar1 = FUN_00671210(2), cVar1 != '\0')) {
    return;
  }
  cVar1 = FUN_006711b0(2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*DAT_00a5a514 + 0x164))();
    if ((cVar1 == '\0') && (cVar1 = FUN_00671170(2), cVar1 != '\0')) {
      return;
    }
    FUN_00671110(2);
  }
  return;
}


