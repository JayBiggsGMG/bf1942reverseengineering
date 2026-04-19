// Function: FUN_00803020
// Address: 00803020


uint __thiscall FUN_00803020(int *param_1,int *param_2)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar3 = 0;
  iVar1 = (**(code **)(*param_2 + 0x5c))(0);
  uVar2 = 0;
  if (iVar1 != 0) {
    do {
      uVar2 = FUN_00802db0(iVar1,*(undefined1 *)(iVar1 + 0x1c),*(undefined1 *)(iVar1 + 0x1e),
                           *(undefined1 *)(iVar1 + 0x1d));
      if ((char)uVar2 == '\0') goto LAB_00803095;
      (**(code **)(*param_1 + 0x18))(*(undefined4 *)(iVar1 + 0x30));
      FUN_00802120(iVar3,iVar1);
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*param_2 + 0x5c))(iVar3);
    } while (iVar1 != 0);
    uVar2 = 0;
    if (iVar3 != 0) {
      return 1;
    }
  }
LAB_00803095:
  return uVar2 & 0xffffff00;
}


