/*
 * Program: Battlefield 1942
 * Function: _ReleaseMutex
 * Entry: 00029ddc
 * Naming: semantic
 */


ulonglong _ReleaseMutex(MutexHANDLE *param_1)

{
  undefined4 uVar2;
  ulonglong uVar1;
  
  if (param_1 == (MutexHANDLE *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar2 = MutexHANDLE::Release(param_1);
    _SetLastError();
    uVar1 = (ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25;
  }
  return uVar1;
}


