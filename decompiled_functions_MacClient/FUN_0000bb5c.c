/*
 * Program: Battlefield 1942
 * Function: FUN_0000bb5c
 * Entry: 0000bb5c
 * Naming: address-based
 */


ulonglong FUN_0000bb5c(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  int local_20 [8];
  
  uVar2 = 0;
  iVar1 = _IORegistryEntryCreateIterator(param_1,"IOService",3,local_20);
  if ((iVar1 == 0) && (local_20[0] != 0)) {
    _IOObjectRetain(param_1);
    do {
      uVar2 = FUN_0000ba5c(param_1);
      _IOObjectRelease(param_1);
      param_1 = _IOIteratorNext(local_20[0]);
      if (param_1 == 0) break;
    } while ((uVar2 & 0xff) == 0);
    _IOObjectRelease(local_20[0]);
  }
  return uVar2;
}


