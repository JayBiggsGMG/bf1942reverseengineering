// Function: FUN_00568790
// Address: 00568790


void FUN_00568790(void)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0x30);
  if (iVar1 != 0) {
    DAT_009a1cb4 = (int *)FUN_00601630();
    if (DAT_009a1cb4 != (int *)0x0) {
      (**(code **)(*DAT_009a1cb4 + 0x1c))(0x134,0x134000,0);
    }
    return;
  }
  DAT_009a1cb4 = (int *)0x0;
  return;
}


