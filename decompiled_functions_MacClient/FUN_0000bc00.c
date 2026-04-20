/*
 * Program: Battlefield 1942
 * Function: FUN_0000bc00
 * Entry: 0000bc00
 * Naming: address-based
 */


undefined8 FUN_0000bc00(undefined8 param_1)

{
  longlong lVar1;
  int iVar3;
  ulonglong uVar2;
  undefined8 uVar4;
  int local_20 [8];
  
  uVar4 = 0;
  lVar1 = _IOBSDNameMatching(_gMasterPort,0,param_1);
  if (((lVar1 != 0) &&
      (iVar3 = _IOServiceGetMatchingServices(_gMasterPort,lVar1,local_20), iVar3 == 0)) &&
     (local_20[0] != 0)) {
    uVar2 = _IOIteratorNext();
    _IOObjectRelease(local_20[0]);
    if ((uVar2 & 0xffffffff) != 0) {
      uVar4 = FUN_0000bb5c(uVar2);
      _IOObjectRelease(uVar2);
    }
  }
  return uVar4;
}


