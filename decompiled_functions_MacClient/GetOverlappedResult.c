/*
 * Program: Battlefield 1942
 * Function: _GetOverlappedResult
 * Entry: 00024b84
 * Naming: semantic
 */


undefined8
_GetOverlappedResult(undefined8 param_1,int *param_2,undefined4 *param_3,longlong param_4)

{
  short sVar1;
  MacPendingIO *this;
  undefined8 uVar2;
  
  if (param_4 != 0) {
    _WaitForSingleObject(param_2[4],0xffffffffffffffff);
  }
  if (*param_2 == 0x103) {
    if ((int)param_4 == 0) {
      _SetLastError(0x3e4);
      uVar2 = 0;
    }
    else {
      _SetLastError(0x54f);
      uVar2 = 0;
    }
  }
  else {
    this = (MacPendingIO *)param_2[1];
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(this + 0x28);
    }
    sVar1 = *(short *)(this + 0x10);
    if (this != (MacPendingIO *)0x0) {
      MacPendingIO::~MacPendingIO(this);
      operator_delete(this);
    }
    if (sVar1 == 0) {
      uVar2 = 1;
    }
    else {
      MacFileErrorToWinError(sVar1);
      _SetLastError();
      uVar2 = 0;
    }
  }
  return uVar2;
}


