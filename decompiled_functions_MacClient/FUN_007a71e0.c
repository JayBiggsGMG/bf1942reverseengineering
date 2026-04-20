/*
 * Program: Battlefield 1942
 * Function: FUN_007a71e0
 * Entry: 007a71e0
 * Naming: address-based
 */


/* WARNING: Type propagation algorithm not settling */

void * FUN_007a71e0(undefined8 param_1)

{
  void *pvVar3;
  undefined8 uVar1;
  longlong lVar2;
  int local_30 [12];
  
  pvVar3 = _malloc(0x460);
  if (pvVar3 == (void *)0x0) {
    FUN_007ab02c("malloc error when allocating pRecDevice.");
  }
  else {
    local_30[0] = 0;
    uVar1 = _IORegistryEntryCreateCFProperties(param_1,local_30,*(undefined4 *)PTR_DAT_00951758,0);
    _memset(pvVar3,0,0x460);
    if (((int)uVar1 == 0) && (local_30[0] != 0)) {
      local_30[1] = 0;
      lVar2 = FUN_007a7908(param_1,pvVar3);
      if (lVar2 != 0) {
        _HIDReportErrorNum("HIDCreateOpenDeviceInterface failed.",lVar2);
      }
      FUN_007a6ce8(param_1,local_30[0],pvVar3);
      DAT_00950c58 = pvVar3;
      FUN_007a6ba0(local_30[0],local_30 + 1);
      DAT_00950c58 = (void *)0x0;
      _CFRelease(local_30[0]);
      return pvVar3;
    }
    _HIDReportErrorNum("IORegistryEntryCreateCFProperties error when creating deviceProperties.",
                       uVar1);
  }
  return pvVar3;
}


