/*
 * Program: Battlefield 1942
 * Function: FUN_0000ba5c
 * Entry: 0000ba5c
 * Naming: address-based
 */


ulonglong FUN_0000ba5c(undefined8 param_1)

{
  int iVar3;
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar4;
  undefined1 auStack_90 [144];
  
  uVar4 = 0;
  iVar3 = _IOObjectConformsTo(param_1,"IOMedia");
  if (iVar3 != 0) {
    uVar1 = ___CFStringMakeConstantString("Whole");
    lVar2 = _IORegistryEntryCreateCFProperty(param_1,uVar1,*(undefined4 *)PTR_DAT_00951758,0);
    if (lVar2 != 0) {
      uVar4 = _CFBooleanGetValue();
      _CFRelease(lVar2);
    }
  }
  if ((uVar4 & 0xff) != 0) {
    iVar3 = _IOObjectConformsTo(param_1,"IOCDMedia");
    if (iVar3 == 0) {
      iVar3 = _IOObjectConformsTo(param_1,"IODVDMedia");
      if (iVar3 == 0) {
        _IOObjectGetClass(param_1,auStack_90);
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}


