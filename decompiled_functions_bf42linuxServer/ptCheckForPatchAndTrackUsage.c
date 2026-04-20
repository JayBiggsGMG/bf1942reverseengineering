// Original: ptCheckForPatchAndTrackUsage
// Cleaned: ptCheckForPatchAndTrackUsage
// Address: 0x080FAF30


undefined4
ptCheckForPatchAndTrackUsage
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
          int param_6,int param_7)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 0;
  if ((param_3 != 0) && (param_5 != 0)) {
    piVar2 = malloc(8);
    uVar1 = 0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_5;
      piVar2[1] = param_7;
      uVar1 = GOAGetUniqueID();
      sprintf(URL,
              "http://motd.gamespy.com/motd/vercheck.asp?userid=%d&productid=%d&versionuniqueid=%s&distid=%d&uniqueid=%s"
              ,param_1,param_2,param_3,param_4,uVar1);
      iVar3 = ghttpGet(URL,param_6,ptaPatchCompletedCallback,piVar2);
      if ((iVar3 != -1) || (uVar1 = 0, param_6 != 0)) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}

