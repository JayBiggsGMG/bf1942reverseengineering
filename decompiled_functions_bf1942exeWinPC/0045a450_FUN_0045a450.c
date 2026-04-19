// Function: FUN_0045a450
// Address: 0045a450


void FUN_0045a450(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00973578 == 0) {
    iVar1 = FUN_0045baf0(0xc);
    if (iVar1 != 0) {
      iVar2 = FUN_0045baf0(0x48);
      if (iVar2 != 0) {
        *(int *)iVar2 = iVar2;
      }
      if ((int *)(iVar2 + 4) != (int *)0x0) {
        *(int *)(iVar2 + 4) = iVar2;
      }
      *(int *)(iVar1 + 4) = iVar2;
      *(undefined4 *)(iVar1 + 8) = 0;
      DAT_00973578 = iVar1;
      return;
    }
    DAT_00973578 = 0;
  }
  return;
}


