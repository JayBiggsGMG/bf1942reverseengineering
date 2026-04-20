/*
 * Program: Battlefield 1942
 * Function: FUN_007ab358
 * Entry: 007ab358
 * Naming: address-based
 */


undefined8
FUN_007ab358(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar7;
  int iVar8;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 uVar9;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40 [16];
  
  uVar9 = 0;
  if (DAT_00950c84 == 0) {
    uVar2 = ___CFStringMakeConstantString("HID_device_usage_strings");
    uVar3 = ___CFStringMakeConstantString("plist");
    DAT_00950c84 = FUN_007ab06c(uVar2,uVar3);
  }
  if (DAT_00950c84 != 0) {
    iVar7 = _CFDictionaryGetTypeID();
    iVar8 = _CFGetTypeID(DAT_00950c84);
    if (iVar7 == iVar8) {
      uVar2 = ___CFStringMakeConstantString("%ld");
      uVar1 = *(undefined4 *)PTR_DAT_00951758;
      uVar2 = _CFStringCreateWithFormat(uVar1,0,uVar2,param_1);
      iVar7 = _CFDictionaryGetValueIfPresent(DAT_00950c84,uVar2,&local_50);
      if (iVar7 != 0) {
        uVar3 = ___CFStringMakeConstantString("Name");
        iVar7 = _CFDictionaryGetValueIfPresent(local_50,uVar3,&local_4c);
        if (iVar7 == 0) {
          uVar3 = ___CFStringMakeConstantString("v: %ld");
          local_4c = _CFStringCreateWithFormat(uVar1,0,uVar3,param_1);
        }
        uVar3 = ___CFStringMakeConstantString("%ld");
        uVar3 = _CFStringCreateWithFormat(uVar1,0,uVar3,param_2);
        iVar7 = _CFDictionaryGetValueIfPresent(local_50,uVar3,&local_48);
        if (iVar7 != 0) {
          uVar4 = ___CFStringMakeConstantString("Name");
          _CFDictionaryGetValueIfPresent(local_48,uVar4,&local_44);
          uVar4 = ___CFStringMakeConstantString("%ld:%ld");
          uVar5 = _CFStringCreateWithFormat(uVar1,0,uVar4,param_3,param_4);
          iVar7 = _CFDictionaryGetValueIfPresent(local_48,uVar5,local_40);
          if (iVar7 == 0) {
            uVar4 = ___CFStringMakeConstantString("%@ %@ #%@");
            uVar6 = uVar5;
          }
          else {
            uVar4 = ___CFStringMakeConstantString("%@ %@ %@");
            uVar6 = (ulonglong)local_40[0];
          }
          uVar4 = _CFStringCreateWithFormat(uVar1,0,uVar4,local_4c,local_44,uVar6);
          if ((int)uVar4 != 0) {
            uVar6 = _CFStringGetLength();
            uVar9 = _CFStringGetCString(uVar4,param_5,(uVar6 & 0x7fffffff) * 2 + 1,0);
            _CFRelease(uVar4);
          }
          _CFRelease(uVar5);
        }
        _CFRelease(uVar3);
      }
      _CFRelease(uVar2);
    }
  }
  return uVar9;
}


