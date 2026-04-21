/*
 * Program: Battlefield 1942
 * Function: ScrollingHITextViewHandler
 * Entry: 000303b8
 * Naming: semantic
 */


/* ScrollingHITextViewHandler(OpaqueEventHandlerCallRef*, OpaqueEventRef*, void*) */

longlong ScrollingHITextViewHandler
                   (OpaqueEventHandlerCallRef *param_1,OpaqueEventRef *param_2,void *param_3)

{
  undefined4 *puVar1;
  int iVar3;
  undefined8 uVar2;
  longlong lVar4;
  double dVar5;
  undefined4 *local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_c4;
  undefined4 local_c0 [2];
  undefined4 local_b8;
  undefined4 uStack_b4;
  double local_b0;
  undefined1 auStack_a8 [4];
  float local_a4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  lVar4 = -0x2692;
  local_d0 = param_3;
  iVar3 = _GetEventClass(param_2);
  if (iVar3 == 0x68696f62) {
    iVar3 = _GetEventKind(param_2);
    if (iVar3 == 2) {
      lVar4 = _CallNextEventHandler(param_1,param_2);
      if (lVar4 == 0) {
        _GetEventParameter(param_2,0x75726c72,0x63667572,0,4,0,&local_c8);
        _GetEventParameter(param_2,0x6175746f,0x626f6f6c,0,1,0,local_d0 + 2);
        _GetEventParameter(param_2,0x64626661,0x6d61676e,0,4,0,local_d0 + 3);
        _GetEventParameter(param_2,0x64627461,0x6d61676e,0,4,0,local_d0 + 4);
        _GetEventParameter(param_2,0x6173616d,0x73686f72,0,2,0,local_d0 + 5);
        local_d0[9] = 0;
        lVar4 = _HITextViewCreate(0,0,0xa0,local_d0 + 1);
        if (lVar4 == 0) {
          uVar2 = _HITextViewGetTXNObject(local_d0[1]);
          lVar4 = _TXNSetDataFromCFURLRef(uVar2,local_c8,0,0xffffffff7fffffff);
          if (lVar4 == 0) {
            _HIViewSetVisible(local_d0[1],1);
            _HIViewAddSubview(*local_d0,local_d0[1]);
          }
        }
      }
    }
    else if (iVar3 < 2) {
      if (0 < iVar3) {
        local_d0 = _calloc(1,0x28);
        _GetEventParameter(param_2,0x68696f69,0x68696f62,0,4,0,&local_cc);
        *local_d0 = local_cc;
        _SetControlID(*local_d0,&DOUBLE_007e6bf0);
        lVar4 = _SetEventParameter(param_2,0x68696f69,0x766f6964,4,&local_d0);
      }
    }
    else if (iVar3 < 4) {
      if (local_d0[9] != 0) {
        _RemoveEventLoopTimer();
      }
      _free(local_d0);
      lVar4 = 0;
    }
  }
  else if (iVar3 < 0x68696f62) {
    if (iVar3 == 0x636e746c) {
      iVar3 = _GetEventKind(param_2);
      if (iVar3 == 0x9a) {
        _HIViewGetBounds(*local_d0,&local_80);
        _CGRectInset(0x4010000000000000,0x4010000000000000,&local_50,local_80._0_4_,local_80._4_4_,
                     local_78._0_4_,local_78._4_4_);
        local_80 = local_50;
        local_78 = local_48;
        _HIViewSetFrame(local_d0[1],&local_80);
        uVar2 = _HITextViewGetTXNObject(local_d0[1]);
        _TXNGetHIRect(uVar2,2,&local_80);
        local_d0[8] = local_78._4_4_ + 3.0 + 3.0;
        _CGRectOffset(0,-(double)local_80._4_4_,&local_40,local_80._0_4_,local_80._4_4_,
                      local_78._0_4_,local_78._4_4_);
        local_80 = local_40;
        local_78 = local_38;
        local_d0[7] = 0.0;
        uVar2 = _HITextViewGetTXNObject(local_d0[1]);
        _TXNSetHIRectBounds(uVar2,0,&local_80,1);
        _HIViewSetNeedsDisplay(*local_d0,1);
        lVar4 = -0x2692;
      }
      else if (iVar3 < 0x9a) {
        if (iVar3 == 4) {
          if (*(char *)(local_d0 + 2) != '\0') {
            lVar4 = _GetEventParameter(param_2,0x636e7478,0x636e7478,0,4,0,local_c0);
            if (lVar4 != 0) {
              return lVar4;
            }
            _HIViewGetBounds(*local_d0,&local_70);
            _CGContextStrokeRect(local_c0[0],local_70,local_6c,local_68,local_64);
            puVar1 = local_d0;
            if (local_d0[9] == 0) {
              _GetCurrentEventLoop();
              uStack_2c = puVar1[3];
              uStack_24 = puVar1[4];
              local_30 = 0x43300000;
              local_28 = 0x43300000;
              _InstallEventLoopTimer
                        (((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) / 60.0,
                         ((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0) / 60.0);
            }
          }
          lVar4 = 0;
        }
      }
      else if ((iVar3 == 1000) && (lVar4 = _CallNextEventHandler(param_1,param_2), lVar4 == 0)) {
        local_c4 = 0;
        iVar3 = _GetEventParameter(param_2,0x63667472,0x6d61676e,0,4,0,&local_c4);
        if (iVar3 == 0) {
          local_c4 = local_c4 | 2;
        }
        else {
          local_c4 = 2;
        }
        lVar4 = _SetEventParameter(param_2,0x63667472,0x6d61676e,4,&local_c4);
      }
    }
  }
  else if (iVar3 == 0x7363726c) {
    iVar3 = _GetEventKind(param_2);
    if (iVar3 == 10) {
      _GetEventParameter(param_2,0x6f72676e,0x68697074,0,8,0,auStack_a8);
      dVar5 = (double)(float)local_d0[7];
      if (local_a4 < 0.0) {
        local_a4 = 0.0;
      }
      local_d0[7] = local_a4;
      uVar2 = _HITextViewGetTXNObject(local_d0[1]);
      _TXNGetHIRect(uVar2,1,&local_90);
      _CGRectOffset(0,(double)(float)(dVar5 - (double)(float)local_d0[7]),&local_60,local_90._0_4_,
                    local_90._4_4_,local_88,uStack_84);
      local_90 = local_60;
      _local_88 = CONCAT44(local_58,local_d0[8]);
      uVar2 = _HITextViewGetTXNObject(local_d0[1]);
      _TXNSetHIRectBounds(uVar2,0,&local_90,1);
      _HIViewSetNeedsDisplay(local_d0[1],1);
    }
    else if ((iVar3 < 10) && (iVar3 == 1)) {
      _local_b8 = CONCAT44(0x42480000,local_d0[8]);
      _SetEventParameter(param_2,0x696d737a,0x6869737a,8,&local_b8);
      local_b0 = 206158463808.0;
      _SetEventParameter(param_2,0x6c6e737a,0x6869737a,8,&local_b0);
      _HIViewGetBounds(*local_d0,auStack_a0);
      _SetEventParameter(param_2,0x7677737a,0x6869737a,8,auStack_98);
      _SetEventParameter(param_2,0x6f72676e,0x68697074,8,local_d0 + 6);
      lVar4 = 0;
    }
  }
  return lVar4;
}


