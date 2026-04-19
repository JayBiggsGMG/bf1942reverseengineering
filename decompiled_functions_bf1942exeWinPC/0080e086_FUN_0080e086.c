// Function: FUN_0080e086
// Address: 0080e086


int __thiscall FUN_0080e086(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = param_4;
  if ((((param_4 & 0xffff) == 0) || (5 < (param_4 & 0xffff))) || ((param_4 & 0xfff00000) != 0)) {
    return -0x7789f794;
  }
  *(uint *)(param_2 + 0x40) = param_4 & 0x80000;
  iVar1 = FUN_00813148(param_2);
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_00813148(param_3);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_0080f064(iVar1);
      if (iVar1 < 0) goto LAB_0080e172;
      iVar1 = FUN_0080c1e9();
      if ((((-1 < iVar1) || (iVar1 = FUN_0080c321(), -1 < iVar1)) ||
          ((iVar1 = FUN_0080c412(), -1 < iVar1 ||
           ((iVar1 = FUN_0080c614(), -1 < iVar1 || (iVar1 = FUN_0080c818(), -1 < iVar1)))))) ||
         ((iVar1 = FUN_0080cc3b(), -1 < iVar1 ||
          ((((iVar1 = FUN_0080d1cd(), -1 < iVar1 || (iVar1 = FUN_0080d5b3(), -1 < iVar1)) ||
            (iVar1 = FUN_0080dce4(), -1 < iVar1)) || (iVar1 = FUN_0080ac12(), -1 < iVar1)))))) {
        iVar1 = 0;
        goto LAB_0080e172;
      }
    }
  }
  iVar1 = -0x7fffbffb;
LAB_0080e172:
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
    param_1[1] = 0;
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_1)(1);
    *param_1 = 0;
  }
  return iVar1;
}


