/*
 * Program: Battlefield 1942
 * Function: _WriteFileEx
 * Entry: 000249c0
 * Naming: semantic
 */


undefined8
_WriteFileEx(void *param_1,undefined4 param_2,undefined4 param_3,_OVERLAPPED *param_4,
            _func_void_ulong_ulong__OVERLAPPED_ptr *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  MacPendingIO *this;
  ThreadHANDLE *this_00;
  
  if (((param_1 == (void *)0x0) || ((*(uint *)((int)param_1 + 0x68) & 0x40000000) == 0)) ||
     (param_4 == (_OVERLAPPED *)0x0)) {
    uVar3 = 0;
  }
  else {
    this = operator_new(0x6c);
    if (this != (MacPendingIO *)0x0) {
      MacPendingIO::MacPendingIO(this,param_1,param_4,param_5);
    }
    *(undefined4 *)param_4 = 0x103;
    *(undefined2 *)(this + 0x18) = *(undefined2 *)((int)param_1 + 8);
    *(undefined4 *)(this + 0x24) = param_3;
    *(undefined2 *)(this + 0x2c) = 1;
    uVar1 = *(undefined4 *)(param_4 + 8);
    *(undefined4 *)(this + 0x32) = uVar1;
    *(undefined4 *)(this + 0x2e) = 0;
    uVar2 = *(undefined4 *)(param_4 + 0xc);
    *(undefined4 *)(this + 0x32) = uVar1;
    *(undefined4 *)(this + 0x2e) = uVar2;
    *(undefined4 *)(this + 0x20) = param_2;
    if (param_5 == (_func_void_ulong_ulong__OVERLAPPED_ptr *)0x0) {
      if (*(int *)(param_4 + 0x10) != 0) {
        _ResetEvent();
      }
    }
    else {
      this_00 = (ThreadHANDLE *)_GetCurrentThread_Win32();
      ThreadHANDLE::AddPendingIO(this_00,this);
    }
    _PBWriteForkAsync(this);
    if (param_5 == (_func_void_ulong_ulong__OVERLAPPED_ptr *)0x0) {
      _SetLastError(0x3e5);
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}


