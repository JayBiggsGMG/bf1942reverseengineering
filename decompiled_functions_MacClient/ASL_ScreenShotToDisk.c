/*
 * Program: Battlefield 1942
 * Function: ASL::ScreenShotToDisk
 * Entry: 00006480
 * Naming: semantic
 */


/* ASL::ScreenShotToDisk(OpaqueGrafPtr*, short, short, __bool8) */

void ASL::ScreenShotToDisk(OpaqueGrafPtr *param_1,short param_2,short param_3,char param_4)

{
  bool bVar1;
  longlong lVar2;
  undefined4 *puVar3;
  short sVar4;
  longlong unaff_r25;
  short local_9d0;
  short local_9ce;
  long local_9cc;
  undefined4 local_9c8 [2];
  FSRef aFStack_9c0 [80];
  char acStack_970 [256];
  undefined2 local_870;
  undefined1 auStack_86e [510];
  uchar auStack_670 [1024];
  XFSRef aXStack_270 [596];
  undefined4 uStack_1c;
  
  uStack_1c = (undefined4)unaff_r25;
  local_9ce = -1;
  bVar1 = false;
  if (param_4 != '\0') {
    lVar2 = _GetResource(0x736e6420,0xffffffffffffbf88);
    if (lVar2 != 0) {
      _SndPlay(0,lVar2,0);
      _ReleaseResource(lVar2);
    }
  }
  puVar3 = (undefined4 *)ScreenShot(param_1,param_2,param_3);
  if (puVar3 != (undefined4 *)0x0) {
    _FindFolder(0xffffffffffff8000,0x6465736b,1,&local_9d0,&local_9cc);
    lVar2 = 1;
    do {
      _sprintf(acStack_970,"%s Picture %d.pict",mGameName,lVar2);
      sVar4 = FSMakePath(local_9d0,local_9cc,(uchar *)0x0,auStack_670,0x400);
      unaff_r25 = (longlong)sVar4;
      if (unaff_r25 != 0) goto LAB_00006630;
      _strcat((char *)auStack_670,"/");
      _strcat((char *)auStack_670,acStack_970);
      sVar4 = MacPath2XFSRef((char *)auStack_670,aXStack_270);
      unaff_r25 = (longlong)sVar4;
      if (unaff_r25 != 0) goto LAB_00006630;
      unaff_r25 = XFSRefCreateFile(aXStack_270,aFStack_9c0,0);
      if ((short)unaff_r25 == 0) break;
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < 32000);
    if ((short)unaff_r25 == 0) {
      bVar1 = true;
      _FSGetDataForkName(&local_870);
      unaff_r25 = _FSOpenFork(aFStack_9c0,local_870,auStack_86e,3,&local_9ce);
      if ((short)unaff_r25 == 0) {
        _SetEOF(local_9ce,0x200);
        _SetFPos(local_9ce,1,0x200);
        local_9c8[0] = _GetHandleSize(puVar3);
        unaff_r25 = _FSWrite(local_9ce,local_9c8,*puVar3);
      }
    }
  }
LAB_00006630:
  if (local_9ce != -1) {
    _FSClose();
  }
  if (puVar3 != (undefined4 *)0x0) {
    _KillPicture(puVar3);
  }
  if (((short)unaff_r25 != 0) && (_SysBeep(0), bVar1)) {
    _FSDeleteObject(aFStack_9c0);
  }
  return;
}


