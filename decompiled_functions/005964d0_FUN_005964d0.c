// Function: FUN_005964d0
// Address: 005964d0


uint FUN_005964d0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int unaff_EDI;
  int unaff_retaddr;
  
  piVar1 = param_2;
  uVar2 = (**(code **)(*param_2 + 0xc))(&param_2,4);
  if ((uVar2 != 4) || (unaff_retaddr != 0x20534444)) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = (**(code **)(*piVar1 + 0xc))(unaff_EDI,0x7c);
  if (uVar2 == 0x7c) {
    uVar2 = 0;
    if (*(int *)(unaff_EDI + 0x18) == 0) {
      *(undefined4 *)(unaff_EDI + 0x18) = 1;
    }
    if ((*(int *)(unaff_EDI + 0xc) != 0) && (*(int *)(unaff_EDI + 8) != 0)) {
      return 1;
    }
  }
  return uVar2 & 0xffffff00;
}


