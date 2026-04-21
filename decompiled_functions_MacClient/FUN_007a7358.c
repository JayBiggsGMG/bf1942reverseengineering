/*
 * Program: Battlefield 1942
 * Function: FUN_007a7358
 * Entry: 007a7358
 * Naming: address-based
 */


void FUN_007a7358(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  while( true ) {
    lVar2 = _IOIteratorNext(param_2);
    if (lVar2 == 0) break;
    lVar1 = FUN_007a71e0();
    if (lVar1 != 0) {
      FUN_007a71a4(param_1,lVar1);
    }
    lVar1 = _IOServiceAddInterestNotification
                      (DAT_00aaac48,lVar2,"IOGeneralInterest",PTR_FUN_00950c74,lVar1,lVar1 + 0x10);
    if (lVar1 != 0) {
      _HIDReportErrorNum("hid_AddDevices: IOServiceAddInterestNotification error: x0%8.8lX.");
    }
    lVar2 = _IOObjectRelease(lVar2);
    if (lVar2 != 0) {
      _HIDReportErrorNum("hid_AddDevices: IOObjectRelease error with ioHIDDeviceObject.");
    }
  }
  return;
}


