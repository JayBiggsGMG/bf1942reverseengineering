/*
 * Program: Battlefield 1942
 * Function: ScrollingTextViewHandler
 * Entry: 00031128
 * Naming: semantic
 */


/* ScrollingTextViewHandler(OpaqueEventHandlerCallRef*, OpaqueEventRef*, void*) */

longlong ScrollingTextViewHandler
                   (OpaqueEventHandlerCallRef *param_1,OpaqueEventRef *param_2,void *param_3)

{
  undefined *puVar1;
  ScrollingTextBoxData *pSVar2;
  int iVar3;
  longlong lVar4;
  ScrollingTextBoxData *local_c0;
  undefined4 local_bc;
  uint local_b8;
  short local_b4;
  undefined2 local_b2;
  CGContext *local_b0 [2];
  undefined4 local_a8;
  undefined4 uStack_a4;
  double local_a0;
  undefined1 auStack_98 [4];
  float local_94;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  float local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  uint uStack_24;
  
  puVar1 = PTR_DAT_00951770;
  lVar4 = -0x2692;
  local_c0 = param_3;
  iVar3 = _GetEventClass(param_2);
  if (iVar3 == 0x68696f62) {
    iVar3 = _GetEventKind(param_2);
    if (iVar3 == 2) {
      lVar4 = _CallNextEventHandler(param_1,param_2);
      if (lVar4 == 0) {
        _GetEventParameter(param_2,0x74657874,0x63667374,0,4,0,local_c0 + 4);
        _CFRetain(*(undefined4 *)(local_c0 + 4));
        _GetEventParameter(param_2,0x6175746f,0x626f6f6c,0,1,0,local_c0 + 8);
        _GetEventParameter(param_2,0x64626661,0x6d61676e,0,4,0,local_c0 + 0xc);
        _GetEventParameter(param_2,0x64627461,0x6d61676e,0,4,0,local_c0 + 0x10);
        _GetEventParameter(param_2,0x6173616d,0x73686f72,0,2,0,local_c0 + 0x14);
        *(undefined4 *)(local_c0 + 0x24) = 0;
      }
    }
    else if (iVar3 < 2) {
      if (0 < iVar3) {
        local_c0 = _calloc(1,0x28);
        _GetEventParameter(param_2,0x68696f69,0x68696f62,0,4,0,&local_bc);
        *(undefined4 *)local_c0 = local_bc;
        _SetControlID(*(undefined4 *)local_c0,&DOUBLE_007e6bf8);
        lVar4 = _SetEventParameter(param_2,0x68696f69,0x766f6964,4,&local_c0);
      }
    }
    else if (iVar3 < 4) {
      if (*(int *)(local_c0 + 0x24) != 0) {
        _RemoveEventLoopTimer();
      }
      _CFRelease(*(undefined4 *)(local_c0 + 4));
      _free(local_c0);
      lVar4 = 0;
    }
  }
  else if (iVar3 < 0x68696f62) {
    if (iVar3 == 0x636e746c) {
      iVar3 = _GetEventKind(param_2);
      if (iVar3 == 0x9a) {
        _HIViewGetBounds(*(undefined4 *)local_c0,auStack_80);
        iVar3 = (int)((local_78 - 3.0) - 3.0);
        local_30 = (double)(longlong)iVar3;
        local_b2 = (undefined2)iVar3;
        _GetThemeTextDimensions(*(undefined4 *)(local_c0 + 4),0,1,1,&local_b4,0);
        local_28 = 0x43300000;
        uStack_24 = (int)local_b4 ^ 0x80000000;
        *(float *)(local_c0 + 0x20) =
             (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
        *(float *)(local_c0 + 0x20) = *(float *)(local_c0 + 0x20) + 6.0;
        _HIViewSetNeedsDisplay(*(undefined4 *)local_c0,1);
        lVar4 = -0x2692;
      }
      else if (iVar3 < 0x9a) {
        if ((iVar3 == 4) &&
           (lVar4 = _GetEventParameter(param_2,0x636e7478,0x636e7478,0,4,0,local_b0), lVar4 == 0)) {
          _HIViewGetBounds(*(undefined4 *)local_c0,&local_70);
          _CGContextSaveGState(local_b0[0]);
          local_60 = *(undefined8 *)puVar1;
          local_58 = *(undefined8 *)(puVar1 + 8);
          local_50 = *(undefined8 *)(puVar1 + 0x10);
          _CGAffineTransformScale
                    (0x3ff0000000000000,0xbff0000000000000,&local_48,*(undefined4 *)puVar1,
                     *(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 8),
                     *(undefined4 *)(puVar1 + 0xc),*(undefined4 *)(puVar1 + 0x10),
                     *(undefined4 *)(puVar1 + 0x14));
          _CGContextSetTextMatrix(local_b0[0],local_48,local_44,local_40,local_3c,local_38,local_34)
          ;
          ScrollingTextBoxDraw(local_b0[0],(CGRect *)&local_70,local_c0);
          _CGContextRestoreGState(local_b0[0]);
          if (local_c0[8] != (ScrollingTextBoxData)0x0) {
            _CGContextStrokeRect(local_b0[0],local_70,local_6c,local_68,local_64);
          }
          pSVar2 = local_c0;
          if ((local_c0[8] != (ScrollingTextBoxData)0x0) && (*(int *)(local_c0 + 0x24) == 0)) {
            _GetCurrentEventLoop();
            uStack_24 = *(uint *)(pSVar2 + 0xc);
            local_28 = 0x43300000;
            local_30 = (double)CONCAT44(0x43300000,*(undefined4 *)(pSVar2 + 0x10));
            _InstallEventLoopTimer
                      (((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0) / 60.0,
                       (local_30 - 4503599627370496.0) / 60.0);
          }
          lVar4 = 0;
        }
      }
      else if ((iVar3 == 1000) && (lVar4 = _CallNextEventHandler(param_1,param_2), lVar4 == 0)) {
        local_b8 = 0;
        iVar3 = _GetEventParameter(param_2,0x63667472,0x6d61676e,0,4,0,&local_b8);
        if (iVar3 == 0) {
          local_b8 = local_b8 | 2;
        }
        else {
          local_b8 = 2;
        }
        lVar4 = _SetEventParameter(param_2,0x63667472,0x6d61676e,4,&local_b8);
      }
    }
  }
  else if (iVar3 == 0x7363726c) {
    iVar3 = _GetEventKind(param_2);
    if (iVar3 == 10) {
      _GetEventParameter(param_2,0x6f72676e,0x68697074,0,8,0,auStack_98);
      _HIViewSetNeedsDisplay(*(undefined4 *)local_c0,1);
      if (local_94 < 0.0) {
        local_94 = 0.0;
      }
      *(float *)(local_c0 + 0x1c) = local_94;
      _HIViewSetBoundsOrigin(0,(double)*(float *)(local_c0 + 0x1c),*(undefined4 *)local_c0);
    }
    else if ((iVar3 < 10) && (iVar3 == 1)) {
      _local_a8 = CONCAT44(0x42480000,*(undefined4 *)(local_c0 + 0x20));
      _SetEventParameter(param_2,0x696d737a,0x6869737a,8,&local_a8);
      local_a0 = 206158463808.0;
      _SetEventParameter(param_2,0x6c6e737a,0x6869737a,8,&local_a0);
      _HIViewGetBounds(*(undefined4 *)local_c0,auStack_90);
      _SetEventParameter(param_2,0x7677737a,0x6869737a,8,auStack_88);
      _SetEventParameter(param_2,0x6f72676e,0x68697074,8,local_c0 + 0x18);
      lVar4 = 0;
    }
  }
  return lVar4;
}


