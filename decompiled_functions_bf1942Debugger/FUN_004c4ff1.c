/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4ff1
 * Entry: 004c4ff1
 * Naming: address-based
 */


bool FUN_004c4ff1(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    bVar2 = false;
  }
  else {
    FUN_004c79e5();
    sprintf(&DAT_00c229b8,
            "http://motd.gamespy.com/motd/motd.asp?userid=%d&productid=%d&versionuniqueid=%s&distid=%d&uniqueid=%s"
           );
    iVar1 = FUN_004cd98d(0,0);
    bVar2 = iVar1 != -1;
  }
  return bVar2;
}


