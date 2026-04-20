/*
 * Program: Battlefield 1942
 * Function: FUN_007a6ba0
 * Entry: 007a6ba0
 * Naming: address-based
 */


void FUN_007a6ba0(undefined8 param_1,undefined8 param_2)

{
  int iVar3;
  int iVar4;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = ___CFStringMakeConstantString("Elements");
  uVar2 = _CFDictionaryGetValue(param_1,uVar2);
  if ((int)uVar2 != 0) {
    iVar3 = _CFGetTypeID();
    iVar4 = _CFArrayGetTypeID();
    if (iVar3 == iVar4) {
      uVar1 = _CFArrayGetCount(uVar2);
      _CFArrayApplyFunction(uVar2,0,uVar1,PTR_FUN_00950c7c,param_2);
    }
    return;
  }
  FUN_007ab02c(
              "hid_GetCollectionElements: CFDictionaryGetValue error when creating CFTypeRef for kIOHIDElementKey."
              );
  return;
}


