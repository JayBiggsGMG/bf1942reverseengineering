// Function: FUN_00601240
// Address: 00601240


undefined4 FUN_00601240(void)

{
  int iVar1;
  
  if (DAT_009bfdc0 != 0) {
    return 1;
  }
  iVar1 = FUN_0045baf0(0x78);
  if (iVar1 == 0) {
    DAT_009bfdc0 = 0;
  }
  else {
    DAT_009bfdc0 = FUN_00663c20();
    if (DAT_009bfdc0 != 0) {
      return 1;
    }
  }
  return 0;
}


