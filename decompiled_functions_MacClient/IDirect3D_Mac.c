/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::IDirect3D_Mac
 * Entry: 00014df8
 * Naming: semantic
 */


/* IDirect3D_Mac::IDirect3D_Mac() */

void __thiscall IDirect3D_Mac::IDirect3D_Mac(IDirect3D_Mac *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar12;
  int iVar13;
  void *pvVar14;
  ulonglong uVar8;
  char cVar17;
  __CFString *p_Var15;
  undefined8 uVar9;
  uint uVar16;
  undefined8 uVar10;
  undefined8 uVar11;
  Res *pRVar18;
  int iVar19;
  undefined *puVar22;
  ulonglong uVar20;
  undefined8 uVar21;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  undefined4 *puVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  int iVar30;
  double dVar31;
  double dVar32;
  
  uVar6 = ZEXT48(&stack0x00000000);
  puVar5 = (undefined4 *)(uVar6 - 0x140);
  *puVar5 = register0x0000000c;
  puVar22 = &vtable;
  IUnknown_Mac::IUnknown_Mac((IUnknown_Mac *)this);
  *(undefined **)this = puVar22 + 8;
  *(undefined **)(this + 8) = puVar22 + 0x58;
  iVar27 = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  GameDisplay::GetPreferences((GameDisplayInfo *)(puVar5 + 0x28),(GameDisplayInfo *)0x0);
  uVar20 = (ulonglong)(uint)puVar5[0x29];
  _CGGetActiveDisplayList(0,0,uVar6 - 0xf4);
  uVar16 = puVar5[0x13];
  lVar24 = (uVar6 - 0x140) + (((ulonglong)uVar16 & 0x3fffffff) * -4 & 0xfffffff0);
  *(undefined4 *)lVar24 = *puVar5;
  lVar25 = lVar24 + 0x40;
  _CGGetActiveDisplayList(puVar5[0x13],lVar25,uVar6 - 0xf4);
  puVar26 = (undefined4 *)lVar25;
  if (((uVar20 & 0xffffffff) == 0) ||
     (iVar12 = _CGDisplayIDToOpenGLDisplayMask(uVar20), iVar12 == 0)) {
    uVar20 = 0;
    lVar29 = lVar25;
    for (iVar12 = 0; iVar12 < (int)uVar16; iVar12 = iVar12 + 1) {
      uVar8 = _CGDisplayIDToOpenGLDisplayMask(*(undefined4 *)lVar29);
      uVar20 = uVar20 | uVar8;
      lVar29 = lVar29 + 4;
    }
    _CGGetDisplaysWithOpenGLDisplayMask(uVar20,puVar5[0x13],lVar25,uVar6 - 0xf4);
    iVar12 = puVar5[0x13];
    lVar29 = lVar24 + 0x44;
    for (iVar23 = 1; iVar23 < iVar12; iVar23 = iVar23 + 1) {
      iVar13 = _CGMainDisplayID();
      if (*(int *)lVar29 == iVar13) {
        uVar1 = *puVar26;
        *puVar26 = puVar26[iVar23];
        puVar26[iVar23] = uVar1;
        break;
      }
      lVar29 = lVar29 + 4;
    }
  }
  else {
    *puVar26 = (int)uVar20;
    iVar12 = 1;
  }
  lVar29 = lVar25;
  for (iVar23 = 0; iVar23 < iVar12; iVar23 = iVar23 + 1) {
    _DMGetGDeviceByDisplayID(*(undefined4 *)lVar29,uVar6 - 0x100,1);
    uVar8 = _aglQueryRendererInfo(uVar6 - 0x100,1);
    for (uVar20 = uVar8; (uVar20 & 0xffffffff) != 0; uVar20 = _aglNextRendererInfo(uVar20)) {
      _aglDescribeRenderer(uVar20,0x49,uVar6 - 0xf8);
      if (puVar5[0x12] != 0) {
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
      }
    }
    _aglDestroyRendererInfo(uVar8);
    lVar29 = lVar29 + 4;
  }
  pvVar14 = operator_new__(*(int *)(this + 0xc) * 0x24);
  iVar23 = 0;
  *(void **)(this + 0x10) = pvVar14;
  iVar13 = 0;
  lVar29 = 0;
  do {
    if (iVar12 <= iVar23) {
      lVar25 = (1 - (ulonglong)(uint)puVar5[0x28] | (ulonglong)(uint)puVar5[0x28] - 1) << 0x20;
      if (lVar25 < 0) {
        lVar29 = GameDisplay::BuildResolutionList
                           (0xffffffff,(Res *)0x0,(_func___bool8_ulong_int_int_int_long *)0x0);
      }
      else {
        lVar29 = 1;
      }
      uVar1 = *(undefined4 *)lVar24;
      puVar5[0x33] = (int)lVar29;
      lVar24 = lVar24 + (lVar29 * -0xc & 0xfffffff0U);
      *(undefined4 *)lVar24 = uVar1;
      lVar24 = lVar24 + 0x40;
      pRVar18 = (Res *)lVar24;
      if (lVar25 < 0) {
        GameDisplay::BuildResolutionList
                  (0xffffffff,pRVar18,(_func___bool8_ulong_int_int_int_long *)0x0);
      }
      puVar5[0x34] = 0;
      iVar12 = 0;
      dVar32 = 65536.0;
      puVar5[0x32] = 1;
      while ((int)puVar5[0x34] < *(int *)(this + 0xc)) {
        iVar13 = *(int *)(this + 0x10) + iVar12;
        iVar23 = *(int *)(iVar13 + 4);
        if (iVar23 == puVar5[0x32]) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(iVar13 + -0x18);
          *(undefined4 *)(*(int *)(this + 0x10) + iVar12 + 0x10) =
               *(undefined4 *)(*(int *)(this + 0x10) + iVar12 + -0x14);
        }
        else {
          puVar5[0x32] = iVar23;
          uVar9 = _CGDisplayAvailableModes(iVar23);
          uVar16 = _CFArrayGetCount();
          if (lVar25 < 0) {
            uVar16 = puVar5[0x33];
            _CGDisplayBounds(uVar6 - 0xc0,iVar23);
            *(undefined8 *)(puVar5 + 0x1a) = *(undefined8 *)(puVar5 + 0x22);
            *(undefined8 *)(puVar5 + 0x18) = *(undefined8 *)(puVar5 + 0x20);
            lVar29 = lVar24;
            for (uVar20 = (ulonglong)uVar16; uVar20 != 0; uVar20 = uVar20 - 1) {
              *(longlong *)(puVar5 + 0x30) = (longlong)(int)(float)puVar5[0x1a];
              if ((*(int *)lVar29 <= (int)puVar5[0x31]) &&
                 (*(longlong *)(puVar5 + 0x30) = (longlong)(int)(float)puVar5[0x1b],
                 ((int *)lVar29)[1] <= (int)puVar5[0x31])) {
                iVar27 = iVar27 + 1;
              }
              lVar29 = lVar29 + 0xc;
            }
          }
          else {
            uVar21 = 0;
            for (lVar29 = 0; (int)lVar29 < (int)uVar16; lVar29 = lVar29 + 1) {
              uVar10 = _CFArrayGetValueAtIndex(uVar9,lVar29);
              puVar5[0x14] = (int)uVar21;
              uVar11 = ___CFStringMakeConstantString("BitsPerPixel");
              uVar10 = _CFDictionaryGetValue(uVar10,uVar11);
              _CFNumberGetValue(uVar10,10,uVar6 - 0xf0);
              if (puVar5[0x14] == 0x20) {
                iVar27 = iVar27 + 1;
              }
            }
          }
          *(int *)(*(int *)(this + 0x10) + iVar12 + 0xc) = iVar27;
          pvVar14 = operator_new__(iVar27 * 0x14);
          iVar27 = *(int *)(this + 0x10);
          puVar5[0x35] = 0;
          iVar13 = 0;
          *(void **)(iVar27 + iVar12 + 0x10) = pvVar14;
          uVar21 = 0;
          iVar27 = 0;
          iVar30 = 0;
          for (lVar29 = 0; iVar28 = (int)lVar29, iVar28 < (int)uVar16; lVar29 = lVar29 + 1) {
            if (lVar25 < 0) {
              _CGDisplayBounds(uVar6 - 0xb0,iVar23);
              *(undefined8 *)(puVar5 + 0x1e) = *(undefined8 *)(puVar5 + 0x26);
              iVar7 = *(int *)(pRVar18 + iVar13);
              *(undefined8 *)(puVar5 + 0x1c) = *(undefined8 *)(puVar5 + 0x24);
              *(longlong *)(puVar5 + 0x30) = (longlong)(int)(float)puVar5[0x1e];
              if (iVar7 <= (int)puVar5[0x31]) {
                iVar2 = *(int *)(pRVar18 + iVar13 + 4);
                *(longlong *)(puVar5 + 0x30) = (longlong)(int)(float)puVar5[0x1f];
                if (iVar2 <= (int)puVar5[0x31]) {
                  iVar27 = iVar27 + 1;
                  iVar3 = *(int *)(pRVar18 + iVar13 + 8);
                  iVar19 = *(int *)(iVar12 + *(int *)(this + 0x10) + 0x10);
                  *(int *)(iVar30 + iVar19) = iVar28;
                  iVar19 = iVar19 + iVar30;
                  *(int *)(iVar19 + 4) = iVar7;
                  *(int *)(iVar19 + 8) = iVar2;
                  iVar30 = iVar30 + 0x14;
                  *(int *)(iVar19 + 0xc) = (int)uVar21;
                  *(int *)(iVar19 + 0x10) = ((int)~(iVar3 - 0x10U | 0x10U - iVar3) >> 0x1f) + 2;
                }
              }
            }
            else {
              uVar10 = _CFArrayGetValueAtIndex(uVar9,lVar29);
              puVar5[0x15] = puVar5[0x35];
              uVar11 = ___CFStringMakeConstantString("BitsPerPixel");
              uVar11 = _CFDictionaryGetValue(uVar10,uVar11);
              _CFNumberGetValue(uVar11,10,uVar6 - 0xec);
              if (puVar5[0x15] == 0x20) {
                uVar11 = ___CFStringMakeConstantString("Width");
                uVar11 = _CFDictionaryGetValue(uVar10,uVar11);
                _CFNumberGetValue(uVar11,10,uVar6 - 0xec);
                uVar1 = puVar5[0x15];
                uVar11 = ___CFStringMakeConstantString("Height");
                uVar11 = _CFDictionaryGetValue(uVar10,uVar11);
                _CFNumberGetValue(uVar11,10,uVar6 - 0xec);
                uVar4 = puVar5[0x15];
                uVar11 = ___CFStringMakeConstantString("RefreshRate");
                uVar10 = _CFDictionaryGetValue(uVar10,uVar11);
                _CFNumberGetValue(uVar10,0xd,uVar6 - 0xe8);
                dVar31 = *(double *)(puVar5 + 0x16);
                iVar27 = iVar27 + 1;
                iVar7 = *(int *)(iVar12 + *(int *)(this + 0x10) + 0x10);
                *(int *)(iVar30 + iVar7) = iVar28;
                iVar7 = iVar7 + iVar30;
                iVar30 = iVar30 + 0x14;
                *(undefined4 *)(iVar7 + 4) = uVar1;
                *(longlong *)(puVar5 + 0x30) = (longlong)(int)(dVar32 * (double)(float)dVar31);
                *(undefined4 *)(iVar7 + 8) = uVar4;
                *(undefined4 *)(iVar7 + 0xc) = puVar5[0x31];
                *(undefined4 *)(iVar7 + 0x10) = 2;
              }
            }
            iVar13 = iVar13 + 0xc;
          }
        }
        iVar12 = iVar12 + 0x24;
        puVar5[0x34] = puVar5[0x34] + 1;
      }
      return;
    }
    _DMGetGDeviceByDisplayID(*(undefined4 *)lVar25,uVar6 - 0x100,1);
    uVar8 = _aglQueryRendererInfo(uVar6 - 0x100,1);
    for (uVar20 = uVar8; (uVar20 & 0xffffffff) != 0; uVar20 = _aglNextRendererInfo(uVar20)) {
      cVar17 = _aglDescribeRenderer(uVar20,0x49,uVar6 - 0xf8);
      if (cVar17 == '\0') {
        uVar9 = ___CFStringMakeConstantString
                          ("IDirect3D_Mac::IDirect3D_Mac: error describing AGL_ACCELERATED");
        p_Var15 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
        ASL::ErrorDie(p_Var15,uVar9);
        break;
      }
      if (puVar5[0x12] != 0) {
        cVar17 = _aglDescribeRenderer(uVar20,0x46,uVar6 - 0xfc);
        if (cVar17 == '\0') {
          uVar9 = ___CFStringMakeConstantString
                            ("IDirect3D_Mac::IDirect3D_Mac: error describing AGL_RENDERER_ID");
          p_Var15 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
          ASL::ErrorDie(p_Var15,uVar9);
          break;
        }
        *(undefined4 *)(*(int *)(this + 0x10) + iVar13) = puVar5[0x10];
        *(undefined4 *)(*(int *)(this + 0x10) + iVar13 + 4) = *(undefined4 *)lVar25;
        *(undefined4 *)(*(int *)(this + 0x10) + iVar13 + 8) = puVar5[0x11];
        *(undefined4 *)(*(int *)(this + 0x10) + iVar13 + 0xc) = 0;
        *(undefined4 *)(*(int *)(this + 0x10) + iVar13 + 0x10) = 0;
        *(undefined1 *)(*(int *)(this + 0x10) + iVar13 + 0x14) = 1;
        *(undefined4 *)(*(int *)(this + 0x10) + iVar13 + 0x20) = 0;
        cVar17 = _aglDescribeRenderer(uVar20,0x78,*(int *)(this + 0x10) + iVar13 + 0x18);
        if (cVar17 == '\0') {
          uVar9 = ___CFStringMakeConstantString
                            ("IDirect3D_Mac::IDirect3D_Mac: error describing AGL_VIDEO_MEMORY");
          p_Var15 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
          ASL::ErrorDie(p_Var15,uVar9);
          break;
        }
        cVar17 = _aglDescribeRenderer(uVar20,0x79,*(int *)(this + 0x10) + iVar13 + 0x1c);
        if (cVar17 == '\0') {
          uVar9 = ___CFStringMakeConstantString
                            ("IDirect3D_Mac::IDirect3D_Mac: error describing AGL_TEXTURE_MEMORY");
          p_Var15 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
          ASL::ErrorDie(p_Var15,uVar9);
          break;
        }
        pvVar14 = operator_new(0xd4);
        cVar17 = FUN_0001622c(lVar29,puVar5[0x10],pvVar14);
        if (cVar17 == '\0') {
          operator_delete(pvVar14);
        }
        else {
          *(void **)(*(int *)(this + 0x10) + iVar13 + 0x20) = pvVar14;
        }
        iVar13 = iVar13 + 0x24;
        lVar29 = lVar29 + 1;
      }
    }
    _aglDestroyRendererInfo(uVar8);
    lVar25 = lVar25 + 4;
    iVar23 = iVar23 + 1;
  } while( true );
}


