/*
 * Program: Battlefield 1942
 * Function: FUN_007a7698
 * Entry: 007a7698
 * Naming: address-based
 */


longlong FUN_007a7698(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  int local_20;
  undefined4 local_1c [7];
  
  uVar2 = _CFBundleGetMainBundle();
  lVar7 = 0;
  uVar3 = ___CFStringMakeConstantString("HID_usage_strings");
  uVar4 = ___CFStringMakeConstantString("plist");
  lVar5 = _CFBundleCopyResourceURL(uVar2,uVar3,uVar4,0);
  if (lVar5 != 0) {
    uVar1 = *(undefined4 *)PTR_DAT_00951758;
    iVar6 = _CFURLCreateDataAndPropertiesFromResource(uVar1,lVar5,&local_20,0,0,0);
    if (iVar6 != 0) {
      if (local_20 != 0) {
        lVar7 = _CFPropertyListCreateFromXMLData(uVar1,local_20,0,local_1c);
        if (lVar7 == 0) {
          _CFShow(local_1c[0]);
        }
        _CFRelease(local_20);
      }
    }
    _CFRelease(lVar5);
  }
  return lVar7;
}


