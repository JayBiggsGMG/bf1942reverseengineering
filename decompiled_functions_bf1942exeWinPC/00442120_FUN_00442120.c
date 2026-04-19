// Function: FUN_00442120
// Address: 00442120


bool FUN_00442120(void)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0x60);
  if (iVar1 == 0) {
    DAT_009a9390 = 0;
    return false;
  }
  DAT_009a9390 = FUN_0059a950();
  if (DAT_009a9390 == 0) {
    return false;
  }
  iVar1 = FUN_00583bc0();
  return iVar1 != 0;
}


