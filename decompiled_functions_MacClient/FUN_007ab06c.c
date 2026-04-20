/*
 * Program: Battlefield 1942
 * Function: FUN_007ab06c
 * Entry: 007ab06c
 * Naming: address-based
 */


longlong FUN_007ab06c(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int local_20;
  undefined4 local_1c [7];
  
  uVar2 = _CFBundleGetMainBundle();
  lVar5 = 0;
  lVar3 = _CFBundleCopyResourceURL(uVar2,param_1,param_2,0);
  if (lVar3 != 0) {
    uVar1 = *(undefined4 *)PTR_DAT_00951758;
    iVar4 = _CFURLCreateDataAndPropertiesFromResource(uVar1,lVar3,&local_20,0,0,0);
    if (iVar4 != 0) {
      if (local_20 != 0) {
        lVar5 = _CFPropertyListCreateFromXMLData(uVar1,local_20,0,local_1c);
        if (lVar5 == 0) {
          _CFShow(local_1c[0]);
        }
        _CFRelease(local_20);
      }
    }
    _CFRelease(lVar3);
  }
  return lVar5;
}


