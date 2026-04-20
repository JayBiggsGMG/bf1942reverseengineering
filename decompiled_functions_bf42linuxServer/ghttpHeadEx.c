// Original: ghttpHeadEx
// Cleaned: ghttpHeadEx
// Address: 0x080F8A40


undefined4
ghttpHeadEx(char *param_1,char *param_2,undefined4 param_3,int param_4,undefined4 param_5,
           undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if (ghiReferenceCount == 0) {
      ghttpStartup();
    }
    iVar1 = ghiNewConnection();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar1 + 8) = 3;
    iVar2 = goastrdup(param_1);
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
LAB_080f8a9e:
        *(int *)(iVar1 + 0x2c) = param_4;
        *(undefined4 *)(iVar1 + 0x34) = param_5;
        *(undefined4 *)(iVar1 + 0x38) = param_6;
        *(undefined4 *)(iVar1 + 0x3c) = param_7;
        *(undefined4 *)(iVar1 + 0xf4) = param_3;
        if (param_4 != 0) {
          while (iVar2 = ghiProcessConnection(iVar1), iVar2 == 0) {
            msleep(10);
          }
          return 0;
        }
        return *(undefined4 *)(iVar1 + 4);
      }
      iVar2 = goastrdup(param_2);
      *(int *)(iVar1 + 0x24) = iVar2;
      if (iVar2 != 0) goto LAB_080f8a9e;
    }
    ghiFreeConnection(iVar1);
  }
  return 0xffffffff;
}

