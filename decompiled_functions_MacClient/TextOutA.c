/*
 * Program: Battlefield 1942
 * Function: _TextOutA
 * Entry: 000275b8
 * Naming: semantic
 */


undefined8
_TextOutA(HDC_Mac *param_1,uint param_2,uint param_3,undefined8 param_4,undefined8 param_5)

{
  undefined4 uVar1;
  bool bVar2;
  undefined8 uVar3;
  int iVar5;
  int *piVar6;
  uint uVar7;
  ulonglong uVar4;
  char cVar10;
  int iVar8;
  short sVar9;
  undefined2 uVar11;
  short sVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined1 auStack_b4 [8];
  ushort local_ac;
  ushort local_aa;
  ushort local_a8;
  undefined4 local_a4;
  undefined2 local_a0;
  RGBColor aRStack_9c [12];
  short local_90;
  short local_8e;
  undefined1 auStack_88 [4];
  short local_84;
  undefined1 auStack_80 [8];
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  longlong local_68;
  longlong local_60;
  
  local_78 = 0x43300000;
  local_70 = 0x43300000;
  if (param_1 == (HDC_Mac *)0x0) {
    uVar3 = 0;
  }
  else {
    _GetGWorld(&local_c0,&local_bc);
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = _GetGWorldDevice(uVar1);
    _SetGWorld(uVar1,uVar3);
    _GetForeColor(auStack_b4);
    local_b8 = HDC_Mac::GetCurrentTextColor(param_1);
    if (((local_b8 & 0xff000000) != 0) && ((local_b8 & 0xffff0000) == 0x10ff0000)) {
      iVar5 = HDC_Mac::GetCurrentBitmap(param_1);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 8) != 0) {
          piVar6 = (int *)_GetGWorldPixMap();
          sVar9 = *(short *)(*piVar6 + 0x20);
          if (sVar9 == 8) {
            iVar5 = **(int **)(*piVar6 + 0x2a) + (local_b8 & 0xff) * 8;
            local_a4 = *(undefined4 *)(iVar5 + 10);
            local_a0 = *(undefined2 *)(iVar5 + 0xe);
            Mac2WinColor((RGBColor *)&local_a4,&local_b8);
          }
          else if (sVar9 == 0x10) {
            MacColor16ToRGBColor((ushort)local_b8,aRStack_9c);
            Mac2WinColor(aRStack_9c,&local_b8);
          }
        }
      }
    }
    Win2MacColor(local_b8,(RGBColor *)&local_ac);
    _RGBForeColor(&local_ac);
    uVar7 = HDC_Mac::GetCurrentTextAlign(param_1);
    if ((uVar7 & 0x100) != 0) {
      uVar7 = uVar7 & 0xfffffeff;
    }
    if ((uVar7 & 0x18) == 0) {
      _GetFontInfo(&local_90);
      if ((uVar7 & 8) == 0) {
        param_3 = param_3 + (int)local_90;
      }
      else {
        param_3 = param_3 - ((int)local_90 + (int)local_8e);
      }
    }
    iVar5 = *(int *)(param_1 + 0x3c);
    if (iVar5 == 0) {
      sVar9 = 0;
      uVar11 = (undefined2)param_5;
      if ((uVar7 == 2) || (uVar7 == 6)) {
        sVar9 = _TextWidth(param_4,0,uVar11);
        if (uVar7 == 2) {
          param_2 = param_2 - (int)sVar9;
        }
        else {
          param_2 = param_2 - ((int)sVar9 - ((int)sVar9 >> 0x1f) >> 1);
        }
      }
      sVar12 = (short)param_2;
      _MoveTo(sVar12,(short)param_3);
      _DrawText(param_4,0,uVar11);
      iVar5 = HDC_Mac::GetCurrentFont(param_1);
      if (*(char *)(iVar5 + 0xe) != '\0') {
        if (sVar9 == 0) {
          sVar9 = _TextWidth(param_4,0,uVar11);
        }
        uStack_74 = param_3 ^ 0x80000000;
        uStack_6c = (int)*(short *)(iVar5 + 0xc) ^ 0x80000000;
        iVar5 = (int)-(((double)(CONCAT44(local_70,(int)*(short *)(iVar5 + 0xc)) ^ 0x80000000) -
                       4503601774854144.0) * 0.4 -
                      ((double)(CONCAT44(local_78,param_3) ^ 0x80000000) - 4503601774854144.0));
        local_60 = (longlong)iVar5;
        uVar11 = (undefined2)iVar5;
        _MoveTo(sVar12,uVar11);
        _LineTo(sVar12 + sVar9,uVar11);
      }
    }
    else {
      uVar4 = _NewRgn();
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      _GetPortBounds(uVar1,auStack_88);
      bVar2 = false;
      if ((uVar4 & 0xffffffff) != 0) {
        _GetPortClipRegion(uVar1,uVar4);
        _GetRegionBounds(uVar4,auStack_80);
        _SectRect(auStack_80,auStack_88,auStack_80);
        cVar10 = _EqualRect(auStack_80,auStack_88);
        bVar2 = cVar10 == '\0';
        if (bVar2) {
          _ClipCGContextToRegion(iVar5,auStack_88,uVar4);
        }
        _DisposeRgn(uVar4);
      }
      sVar9 = 0;
      if ((uVar7 == 2) || (uVar7 == 6)) {
        dVar13 = (double)__CGGetTextWidth(iVar5,param_4,param_5);
        local_68 = (longlong)(int)dVar13;
        sVar9 = (short)(int)dVar13;
        if (uVar7 == 2) {
          param_2 = param_2 - (int)sVar9;
        }
        else {
          param_2 = param_2 - ((int)sVar9 - ((int)sVar9 >> 0x1f) >> 1);
        }
      }
      uStack_6c = (uint)local_aa;
      uStack_74 = (uint)local_a8;
      dVar14 = (double)CONCAT44(local_78,(uint)local_ac) - 4503599627370496.0;
      dVar13 = (double)CONCAT44(local_70,uStack_6c) - 4503599627370496.0;
      dVar15 = (double)(float)(dVar14 / 65535.0);
      dVar16 = (double)(float)(dVar13 / 65535.0);
      dVar17 = (double)(float)(((double)CONCAT44(local_78,uStack_74) - 4503599627370496.0) / 65535.0
                              );
      _CGContextSetTextDrawingMode(dVar13,65535.0,dVar14,iVar5,0);
      _CGContextSetRGBFillColor(dVar15,dVar16,dVar17,0x3ff0000000000000,iVar5);
      uStack_6c = param_2 ^ 0x80000000;
      uStack_74 = (int)local_84 - param_3 ^ 0x80000000;
      _CGContextShowTextAtPoint
                ((double)(float)((double)(CONCAT44(local_70,param_2) ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)(CONCAT44(local_78,(int)local_84 - param_3) ^ 0x80000000) -
                                4503601774854144.0),iVar5);
      iVar8 = HDC_Mac::GetCurrentFont(param_1);
      if (*(char *)(iVar8 + 0xe) != '\0') {
        if (sVar9 == 0) {
          dVar13 = (double)__CGGetTextWidth(iVar5,param_4,param_5);
          local_68 = (longlong)(int)dVar13;
          sVar9 = (short)(int)dVar13;
        }
        uStack_74 = param_3 ^ 0x80000000;
        uStack_6c = (int)*(short *)(iVar8 + 0xc) ^ 0x80000000;
        iVar8 = (int)-(((double)(CONCAT44(local_70,(int)*(short *)(iVar8 + 0xc)) ^ 0x80000000) -
                       4503601774854144.0) * 0.4 -
                      ((double)(CONCAT44(local_78,param_3) ^ 0x80000000) - 4503601774854144.0));
        local_60 = (longlong)iVar8;
        uVar11 = (undefined2)iVar8;
        _MoveTo((short)param_2,uVar11);
        _LineTo((short)param_2 + sVar9,uVar11);
      }
      if (bVar2) {
        uVar3 = _NewRgn();
        _RectRgn(uVar3,auStack_88);
        _ClipCGContextToRegion(iVar5,auStack_88,uVar3);
        _DisposeRgn(uVar3);
      }
    }
    _RGBForeColor(auStack_b4);
    _SetGWorld(local_c0,local_bc);
    uVar3 = 1;
  }
  return uVar3;
}


