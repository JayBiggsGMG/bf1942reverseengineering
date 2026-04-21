/*
 * Program: Battlefield 1942
 * Function: BF1942::RelaunchSelf
 * Entry: 0002e7d4
 * Naming: semantic
 */


/* BF1942::RelaunchSelf(char const*) */

void BF1942::RelaunchSelf(char *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  short sVar11;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar12;
  size_t sVar8;
  int iVar9;
  uint uVar10;
  int local_420;
  int local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410 [2];
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined2 local_3fc;
  undefined4 local_3f8;
  uint local_3f4;
  undefined4 local_3f0;
  int local_3ec;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  FSRef *local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 *local_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  FSRef aFStack_3b0 [80];
  undefined1 auStack_360 [80];
  undefined1 auStack_310 [80];
  ushort local_2c0 [72];
  ushort local_230;
  undefined1 auStack_22e [558];
  
  lVar2 = GetMyBundleFSRef(aFStack_3b0);
  if (lVar2 == 0) {
    sVar11 = _FSGetCatalogInfo(aFStack_3b0,0,0,0,0,auStack_360);
    uVar1 = DAT_0097f6a4;
    lVar2 = (longlong)sVar11;
    if (lVar2 == 0) {
      local_230 = _CFStringGetLength(DAT_0097f6a4);
      local_3f8 = 0;
      local_3f4 = (uint)local_230;
      _CFStringGetCharacters(uVar1,0,local_230,auStack_22e);
      sVar11 = _FSMakeFSRefUnicode(auStack_360,local_230,auStack_22e,0xffff,aFStack_3b0);
      lVar2 = (longlong)sVar11;
      if (lVar2 != 0) {
        local_3f0 = 0;
        local_3ec = local_230 - 4;
        uVar3 = _CFStringCreateWithSubstring(0,uVar1,0);
        if (uVar3 == 0) goto LAB_0002ebb0;
        local_420 = 0;
        sVar11 = _FSOpenIterator(auStack_360,0,&local_420);
        lVar2 = (longlong)sVar11;
        if (lVar2 != 0) goto LAB_0002ebb0;
        cVar12 = '\0';
        do {
          local_41c = 0;
          sVar11 = _FSGetCatalogInfoBulk(local_420,1,&local_41c,0,2,local_2c0,aFStack_3b0,0);
          lVar2 = (longlong)sVar11;
          if ((local_41c != 0) && ((local_2c0[0] & 0x10) != 0)) {
            lVar4 = _CFURLCreateFromFSRef(0,aFStack_3b0);
            if (lVar4 != 0) {
              uVar5 = ___CFStringMakeConstantString("Contents/MacOS/%@");
              lVar6 = _CFStringCreateWithFormat(0,0,uVar5,uVar3);
              if (lVar6 != 0) {
                lVar7 = _CFURLCreateWithFileSystemPathRelativeToBase(0,lVar6,0,0,lVar4);
                if (lVar7 != 0) {
                  cVar12 = _CFURLGetFSRef(lVar7,auStack_310);
                  _CFRelease(lVar7);
                }
                _CFRelease(lVar6);
              }
              _CFRelease(lVar4);
            }
          }
        } while ((cVar12 == '\0') && (sVar11 != -0x589));
        if (local_420 != 0) {
          _FSCloseIterator();
        }
        if ((uVar3 & 0xffffffff) != 0) {
          _CFRelease(uVar3);
        }
        if (cVar12 != '\0') {
          lVar2 = 0;
        }
      }
      if ((int)lVar2 == 0) {
        local_3c8 = aFStack_3b0;
        local_3c4 = 0;
        local_3c0 = 0;
        local_3bc = (undefined4 *)0x0;
        local_3b8 = 0x800;
        local_3b4 = 0;
        local_408 = 0;
        local_404 = 0;
        if (param_1 != (char *)0x0) {
          sVar8 = _strlen(param_1);
          sVar11 = _AECreateDesc(0x54455854,param_1,sVar8,&local_408);
          lVar2 = (longlong)sVar11;
          if (lVar2 != 0) goto LAB_0002ebb0;
          local_3bc = &local_408;
        }
        cVar12 = GameDisplay::IsFullScreen();
        if (cVar12 != '\0') {
          iVar9 = _CreateNewWindow(0xd,0xffffffff80000000,&gDesktopRect,&local_418);
          if (iVar9 == 0) {
            local_414 = 0;
            uVar5 = _GetWindowGroup(local_418);
            local_414 = (undefined4)uVar5;
            _GetWindowGroupAttributes(uVar5,local_410);
            iVar9 = _CreateWindowGroup(local_410[0],&local_414);
            if (iVar9 == 0) {
              uVar5 = _CGShieldingWindowLevel();
              _SetWindowGroupLevel(local_414,uVar5);
              _SetWindowGroup(local_418,local_414);
              local_400 = 0;
              local_3fc = 0;
              _SetWindowContentColor(local_418,&local_400);
              _ShowWindow(local_418);
            }
          }
          GameDisplay::SetFadeEnabled(0);
          GameDisplay::SetDisplayMode(0);
          _CGReleaseAllDisplays();
          while( true ) {
            _CGMainDisplayID();
            iVar9 = _CGDisplayIsCaptured();
            if (iVar9 == 0) break;
            _WaitNextEvent(0xffff,auStack_3e8,1,0);
          }
          iVar9 = _TickCount();
          while( true ) {
            uVar10 = _TickCount();
            if (iVar9 + 0x3cU <= uVar10) break;
            _WaitNextEvent(0xffff,auStack_3e8,1,0);
          }
        }
        lVar2 = _LSOpenFromRefSpec(&local_3c8,0);
        if ((lVar2 == 0) && (cVar12 != '\0')) {
          iVar9 = _TickCount();
          while (uVar10 = _TickCount(), uVar10 < iVar9 + 0x3cU) {
            _WaitNextEvent(0xffff,auStack_3d8,1,0);
          }
        }
      }
    }
  }
LAB_0002ebb0:
  if ((int)lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
  return;
}


