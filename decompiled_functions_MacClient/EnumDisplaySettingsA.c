/*
 * Program: Battlefield 1942
 * Function: _EnumDisplaySettingsA
 * Entry: 0002c61c
 * Naming: semantic
 */


undefined8 _EnumDisplaySettingsA(int param_1,ulonglong param_2,int param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined4 local_20 [8];
  
  if (param_1 == 0) {
    if ((param_2 + 2 & 0xffffffff) < 2) {
      _CGMainDisplayID();
      uVar1 = _CGDisplayCurrentMode();
    }
    else {
      _CGMainDisplayID();
      uVar1 = _CGDisplayAvailableModes();
      uVar2 = _CFArrayGetCount();
      if ((uVar2 & 0xffffffff) <= (param_2 & 0xffffffff)) {
        return 0;
      }
      uVar1 = _CFArrayGetValueAtIndex(uVar1,param_2);
    }
    local_20[0] = 0;
    uVar3 = ___CFStringMakeConstantString("BitsPerPixel");
    uVar3 = _CFDictionaryGetValue(uVar1,uVar3);
    _CFNumberGetValue(uVar3,10,local_20);
    *(undefined4 *)(param_3 + 0x68) = local_20[0];
    uVar3 = ___CFStringMakeConstantString("Width");
    uVar3 = _CFDictionaryGetValue(uVar1,uVar3);
    _CFNumberGetValue(uVar3,10,local_20);
    *(undefined4 *)(param_3 + 0x6c) = local_20[0];
    uVar3 = ___CFStringMakeConstantString("Height");
    uVar3 = _CFDictionaryGetValue(uVar1,uVar3);
    _CFNumberGetValue(uVar3,10,local_20);
    *(undefined4 *)(param_3 + 0x70) = local_20[0];
    *(undefined4 *)(param_3 + 0x74) = 0;
    uVar3 = ___CFStringMakeConstantString("RefreshRate");
    uVar1 = _CFDictionaryGetValue(uVar1,uVar3);
    _CFNumberGetValue(uVar1,10,local_20);
    uVar1 = 1;
    *(undefined4 *)(param_3 + 0x78) = local_20[0];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


