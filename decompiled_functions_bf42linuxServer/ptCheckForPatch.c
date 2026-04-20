// Original: ptCheckForPatch
// Cleaned: ptCheckForPatch
// Address: 0x080FAE40


undefined4
ptCheckForPatch(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
               int param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 0;
  if ((param_2 != 0) && (param_4 != 0)) {
    piVar2 = malloc(8);
    uVar1 = 0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_4;
      piVar2[1] = param_6;
      sprintf(URL,
              "http://motd.gamespy.com/motd/vercheck.asp?productid=%d&versionuniqueid=%s&distid=%d",
              param_1,param_2,param_3);
      iVar3 = ghttpGet(URL,param_5,ptaPatchCompletedCallback,piVar2);
      if ((iVar3 != -1) || (uVar1 = 0, param_5 != 0)) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}

