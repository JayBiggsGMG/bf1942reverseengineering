/*
 * Program: Battlefield 1942
 * Function: FUN_007a7b30
 * Entry: 007a7b30
 * Naming: address-based
 */


undefined8 FUN_007a7b30(int param_1,int param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iStack00000018;
  int iStack0000001c;
  undefined4 local_20 [8];
  
  local_20[0] = 0;
  iStack00000018 = param_1;
  iStack0000001c = param_2;
  if (DAT_00950c64 != 0) {
    FUN_007a7cf0();
  }
  lVar2 = _IOMasterPort(*(undefined4 *)PTR_DAT_00951780,local_20);
  if (lVar2 == 0) {
    lVar2 = _IOServiceMatching("IOHIDDevice");
    if (lVar2 == 0) {
      FUN_007ab02c("Failed to get HID CFMutableDictionaryRef via IOServiceMatching.");
    }
    else {
      if (iStack00000018 != 0) {
        uVar1 = *(undefined4 *)PTR_DAT_00951758;
        uVar3 = _CFNumberCreate(uVar1,10,&stack0x00000018);
        uVar4 = ___CFStringMakeConstantString("PrimaryUsagePage");
        _CFDictionarySetValue(lVar2,uVar4,uVar3);
        _CFRelease(uVar3);
        if (iStack0000001c != 0) {
          uVar3 = _CFNumberCreate(uVar1,10,&stack0x0000001c);
          uVar4 = ___CFStringMakeConstantString("PrimaryUsage");
          _CFDictionarySetValue(lVar2,uVar4,uVar3);
          _CFRelease(uVar3);
        }
      }
      _CFRetain(lVar2);
    }
    DAT_00aaac48 = _IONotificationPortCreate(local_20[0]);
    uVar3 = _IONotificationPortGetRunLoopSource();
    uVar4 = _CFRunLoopGetCurrent();
    DAT_00aaac50 = (undefined4)uVar4;
    _CFRunLoopAddSource(uVar4,uVar3,*(undefined4 *)PTR_DAT_00951784);
    _IOServiceAddMatchingNotification
              (DAT_00aaac48,"IOServiceFirstMatch",lVar2,PTR_FUN_00950c70,&DAT_00950c64,&DAT_00aaac4c
              );
    FUN_007a7358(&DAT_00950c64,DAT_00aaac4c);
  }
  else {
    _HIDReportErrorNum("IOMasterPort error with bootstrap_port.",lVar2);
  }
  return 0;
}


