// Function: FUN_006012a0
// Address: 006012a0


undefined4 FUN_006012a0(void)

{
  int iVar1;
  
  if (DAT_009bfdcc != 0) {
    return 1;
  }
  iVar1 = FUN_0045baf0(0x44);
  if (iVar1 == 0) {
    DAT_009bfdcc = 0;
  }
  else {
    DAT_009bfdcc = FUN_00663eb0();
    if (DAT_009bfdcc != 0) {
      return 1;
    }
  }
  return 0;
}


