/*
 * Program: Battlefield 1942
 * Function: FUN_007a7778
 * Entry: 007a7778
 * Naming: address-based
 */


undefined8 FUN_007a7778(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar5;
  int iVar6;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [10];
  
  uVar7 = 0;
  if (DAT_00950c6c == 0) {
    DAT_00950c6c = FUN_007a7698();
  }
  if (DAT_00950c6c != 0) {
    iVar5 = _CFDictionaryGetTypeID();
    iVar6 = _CFGetTypeID(DAT_00950c6c);
    if (iVar5 == iVar6) {
      uVar2 = ___CFStringMakeConstantString("0x%4.4lX");
      uVar1 = *(undefined4 *)PTR_DAT_00951758;
      uVar2 = _CFStringCreateWithFormat(uVar1,0,uVar2,param_1);
      iVar5 = _CFDictionaryGetValueIfPresent(DAT_00950c6c,uVar2,&local_30);
      if (iVar5 != 0) {
        uVar8 = 0;
        uVar3 = ___CFStringMakeConstantString("Name");
        _CFDictionaryGetValueIfPresent(local_30,uVar3,&local_2c);
        uVar3 = ___CFStringMakeConstantString("0x%4.4lX");
        uVar3 = _CFStringCreateWithFormat(uVar1,0,uVar3,param_2);
        iVar5 = _CFDictionaryGetValueIfPresent(local_30,uVar3,local_28);
        if (iVar5 != 0) {
          uVar8 = ___CFStringMakeConstantString("%@ %@");
          uVar8 = _CFStringCreateWithFormat(uVar1,0,uVar8,local_2c,local_28[0]);
        }
        if ((int)uVar8 != 0) {
          uVar4 = _CFStringGetLength(uVar8);
          uVar7 = _CFStringGetCString(uVar8,param_3,(uVar4 & 0x7fffffff) * 2 + 1,0);
          _CFRelease(uVar8);
        }
        _CFRelease(uVar3);
      }
      _CFRelease(uVar2);
    }
  }
  return uVar7;
}


