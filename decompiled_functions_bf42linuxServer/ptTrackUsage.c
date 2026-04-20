// Original: ptTrackUsage
// Cleaned: ptTrackUsage
// Address: 0x080FAED0


bool ptTrackUsage(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  
  bVar3 = false;
  if (param_3 != 0) {
    uVar1 = GOAGetUniqueID();
    uVar4 = extraout_var;
    sprintf(URL,
            "http://motd.gamespy.com/motd/motd.asp?userid=%d&productid=%d&versionuniqueid=%s&distid=%d&uniqueid=%s"
            ,param_1,param_2,param_3,param_4,uVar1);
    iVar2 = ghttpGet(URL,param_5,0,0,uVar4);
    bVar3 = iVar2 != -1;
  }
  return bVar3;
}

