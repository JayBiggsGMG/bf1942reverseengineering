/*
 * Program: Battlefield 1942
 * Function: ASL::ScreenShot
 * Entry: 00006080
 * Naming: semantic
 */


/* ASL::ScreenShot(OpaqueGrafPtr*, short, short) */

longlong ASL::ScreenShot(OpaqueGrafPtr *param_1,short param_2,short param_3)

{
  uint uVar1;
  uint *puVar2;
  ulong uVar3;
  bool bVar4;
  longlong lVar5;
  int iVar8;
  uint *puVar9;
  void *pvVar10;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 *puVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  ulonglong uVar18;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  int local_84;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined4 local_4c;
  GameDisplayInfo aGStack_48 [8];
  short local_40;
  short local_3e;
  
  lVar16 = (longlong)param_3;
  uVar15 = (ulonglong)param_2;
  uVar18 = (ulonglong)(int)param_1;
  local_88 = 0;
  pvVar10 = (void *)0x0;
  if (param_1 == (OpaqueGrafPtr *)0x0) {
    iVar8 = _aglGetCurrentContext();
    if (iVar8 == 0) {
      uVar18 = (ulonglong)mMainPort;
    }
    else {
      if ((param_2 == 0) || (param_3 == 0)) {
        GameDisplay::GetGameDisplayInfo(aGStack_48);
        uVar15 = (ulonglong)local_40;
        lVar16 = (longlong)local_3e;
      }
      iVar8 = (int)uVar15;
      iVar17 = (int)lVar16;
      uVar3 = iVar8 * iVar17 * 4;
      puVar9 = operator_new__(uVar3);
      _glGetIntegerv(0xc02,&local_84);
      if (local_84 != 0x405) {
        _glReadBuffer(0x405);
      }
      _glReadPixels(0,0,uVar15,lVar16,
                    "/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime",0x1401,
                    puVar9);
      _glFinish();
      if (local_84 != 0x405) {
        _glReadBuffer();
      }
      pvVar10 = operator_new__(uVar3);
      puVar14 = puVar9;
      for (iVar13 = 1; iVar13 <= iVar17; iVar13 = iVar13 + 1) {
        puVar12 = (uint *)((int)pvVar10 + iVar8 * (iVar17 - iVar13) * 4);
        lVar6 = 0;
        if (0 < iVar8) {
          if (8 < iVar8) {
            bVar4 = false;
            if ((-1 < iVar8) && (iVar8 < 0x7fffffff)) {
              bVar4 = true;
            }
            if ((bVar4) && (uVar18 = (uVar15 - 1 << 0x20) >> 0x23, 0 < iVar8 + -8)) {
              do {
                lVar6 = lVar6 + 8;
                *puVar12 = *puVar14 << 0x18 | *puVar14 >> 8;
                puVar12[1] = puVar14[1] << 0x18 | puVar14[1] >> 8;
                puVar12[2] = puVar14[2] << 0x18 | puVar14[2] >> 8;
                puVar12[3] = puVar14[3] << 0x18 | puVar14[3] >> 8;
                puVar12[4] = puVar14[4] << 0x18 | puVar14[4] >> 8;
                puVar12[5] = puVar14[5] << 0x18 | puVar14[5] >> 8;
                puVar12[6] = puVar14[6] << 0x18 | puVar14[6] >> 8;
                puVar2 = puVar14 + 7;
                puVar14 = puVar14 + 8;
                puVar12[7] = *puVar2 << 0x18 | *puVar2 >> 8;
                puVar12 = puVar12 + 8;
                uVar18 = uVar18 - 1;
              } while (uVar18 != 0);
            }
          }
          lVar5 = uVar15 - lVar6;
          if ((int)lVar6 < iVar8) {
            do {
              uVar1 = *puVar14;
              puVar14 = puVar14 + 1;
              *puVar12 = uVar1 << 0x18 | uVar1 >> 8;
              puVar12 = puVar12 + 1;
              lVar5 = lVar5 + -1;
            } while (lVar5 != 0);
          }
        }
      }
      operator_delete__(puVar9);
      local_7a = (undefined2)uVar15;
      local_80 = 0;
      local_7e = 0;
      local_7c = (undefined2)lVar16;
      _QTNewGWorldFromPtr(&local_88,0x20,&local_80,0,0,0,pvVar10,(uVar15 & 0x3fffffff) << 2);
      uVar18 = (ulonglong)local_88;
    }
  }
  if ((uVar18 & 0xffffffff) == 0) {
    lVar16 = 0;
  }
  else {
    if (((int)uVar15 == 0) || ((int)lVar16 == 0)) {
      _GetPortBounds(uVar18,&local_78);
      uVar15 = (ulonglong)(short)(local_72 - local_76);
      lVar16 = (longlong)(short)(local_74 - local_78);
    }
    _SetRect(&local_80,0,0,uVar15,lVar16);
    _GetGWorld(&local_90,&local_8c);
    _SetGWorld(uVar18,local_8c);
    _GetForeColor(auStack_70);
    _GetBackColor(auStack_68);
    _ForeColor(0x21);
    _BackColor(0x1e);
    uVar7 = _NewRgn();
    _GetClip();
    _ClipRect(&local_80);
    local_60 = local_80;
    local_5e = local_7e;
    local_5c = local_7c;
    local_5a = local_7a;
    local_54 = 0x480000;
    local_58 = 0x480000;
    local_50 = 0xfffe;
    local_4c = 0;
    local_4e = 0;
    lVar16 = _OpenCPicture(&local_60);
    if (lVar16 != 0) {
      puVar11 = (undefined4 *)_GetPortPixMap(uVar18);
      _CopyBits(*puVar11,*puVar11,&local_80,&local_80,0,0);
      _ClosePicture();
      uVar18 = _GetHandleSize(lVar16);
      if ((-((ushort)(uVar18 < 0x14) - ((short)(uVar18 >> 0x10) >> 0xf)) & 0xff94) != 0) {
        _KillPicture(lVar16);
        lVar16 = 0;
      }
    }
    _SetClip(uVar7);
    _DisposeRgn(uVar7);
    _RGBForeColor(auStack_70);
    _RGBBackColor(auStack_68);
    _SetGWorld(local_90,local_8c);
    if (local_88 != 0) {
      _DisposeGWorld();
    }
    if (pvVar10 != (void *)0x0) {
      operator_delete__(pvVar10);
    }
  }
  return lVar16;
}


