// Function: FUN_006166f0
// Address: 006166f0


void FUN_006166f0(void)

{
  int iVar1;
  
  iVar1 = DAT_009c9664;
  if (DAT_009c9664 != 0) {
    FUN_00615ff0();
    FUN_0045bb60(iVar1);
    DAT_009c9664 = 0;
  }
  iVar1 = FUN_0045baf0(0x434);
  if (iVar1 != 0) {
    DAT_009c9664 = FUN_00615a60();
    return;
  }
  DAT_009c9664 = 0;
  return;
}


