/*
 * Program: Battlefield 1942
 * Function: _HICreateScrollingHITextBox
 * Entry: 00030020
 * Naming: semantic
 */


longlong _HICreateScrollingHITextBox
                   (ulonglong param_1,undefined4 param_2,char param_3,undefined4 param_4,
                   undefined4 param_5,undefined2 param_6,undefined4 *param_7)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uStack0000001c;
  char cStack00000023;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined2 uStack0000002e;
  undefined4 local_2c;
  undefined4 local_28 [2];
  double local_20 [4];
  
  *param_7 = 0;
  if (ASL::mGestaltOSVersion < 0x1030) {
    lVar1 = -4;
  }
  else {
    uStack0000001c = param_2;
    cStack00000023 = param_3;
    uStack00000024 = param_4;
    uStack00000028 = param_5;
    uStack0000002e = param_6;
    _GetCurrentEventTime();
    lVar1 = _CreateEvent(0,0x68696f62,2);
    if (lVar1 == 0) {
      _SetEventParameter(0,0x75726c72,0x63667572,4,&stack0x0000001c);
      _SetEventParameter(0,0x6175746f,0x626f6f6c,1,&stack0x00000023);
      _SetEventParameter(0,0x64626661,0x6d61676e,4,&stack0x00000024);
      _SetEventParameter(0,0x64627461,0x6d61676e,4,&stack0x00000028);
      _SetEventParameter(0,0x6173616d,0x73686f72,2,&stack0x0000002e);
      uVar2 = GetScrollingHITextBoxClass();
      lVar1 = _HIObjectCreate(uVar2,0,local_28);
      if (lVar1 == 0) {
        _HIViewSetVisible(local_28[0],1);
        if (cStack00000023 == '\0') {
          lVar1 = _HIScrollViewCreate(1,&local_2c);
          if (lVar1 == 0) {
            lVar1 = _HIViewAddSubview(local_2c,local_28[0]);
            if ((param_1 & 0xffffffff) != 0) {
              _HIViewSetFrame(local_2c,param_1);
            }
            local_20[0] = 9.19481350134585e+170;
            uVar2 = _GetControlEventTarget(local_2c);
            _InstallEventHandler(uVar2,&DAT_0002ff08,1,local_20,0,0);
            *param_7 = local_2c;
          }
        }
        else {
          if ((param_1 & 0xffffffff) != 0) {
            _HIViewSetFrame(local_28[0],param_1);
          }
          *param_7 = local_28[0];
        }
      }
    }
  }
  return lVar1;
}


