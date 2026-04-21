// Function: FUN_006712e0
// Address: 006712e0


void FUN_006712e0(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00a5a514 + 0x164))();
  if (cVar1 == '\0') {
    cVar1 = FUN_00671170(1);
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_00671210(1);
    if (cVar1 != '\0') {
      return;
    }
  }
  FUN_00671110(1);
  return;
}


