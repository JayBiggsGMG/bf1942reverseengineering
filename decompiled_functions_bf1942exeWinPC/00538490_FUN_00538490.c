// Function: FUN_00538490
// Address: 00538490


void FUN_00538490(void)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0x30);
  if (iVar1 != 0) {
    DAT_009a1570 = (int *)FUN_00601630();
    if (DAT_009a1570 != (int *)0x0) {
      (**(code **)(*DAT_009a1570 + 0x1c))(0x11c,0x11c000,0);
    }
    return;
  }
  DAT_009a1570 = (int *)0x0;
  return;
}


