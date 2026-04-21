/*
 * Program: Battlefield 1942
 * Function: FUN_00006a54
 * Entry: 00006a54
 * Naming: address-based
 */


undefined8 FUN_00006a54(longlong param_1)

{
  int iVar3;
  undefined8 uVar1;
  longlong lVar2;
  
  if ((_gSysBundle == 0) && (iVar3 = _LoadSystemFramework(), iVar3 != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    lVar2 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,param_1 + 1,0x600);
    if (lVar2 != 0) {
      uVar1 = _CFBundleGetFunctionPointerForName(_gSysBundle,lVar2);
      _CFRelease(lVar2);
    }
  }
  return uVar1;
}


