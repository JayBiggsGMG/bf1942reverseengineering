// Function: FUN_00482770
// Address: 00482770


bool FUN_00482770(void)

{
  int iVar1;
  
  iVar1 = FUN_00482680(0);
  if (iVar1 != 0) {
    iVar1 = FUN_00482680(2);
    if (iVar1 != 0) {
      iVar1 = FUN_00482680(0);
      if (iVar1 != 0) {
        iVar1 = FUN_00482680(2);
        return iVar1 != 0;
      }
    }
  }
  return false;
}


