// Function: FUN_00567b10
// Address: 00567b10


void FUN_00567b10(void)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0x30);
  if (iVar1 != 0) {
    DAT_009a1ca8 = (int *)FUN_00601630();
    if (DAT_009a1ca8 != (int *)0x0) {
      (**(code **)(*DAT_009a1ca8 + 0x1c))(0xfc,0xfc000,0);
    }
    return;
  }
  DAT_009a1ca8 = (int *)0x0;
  return;
}


