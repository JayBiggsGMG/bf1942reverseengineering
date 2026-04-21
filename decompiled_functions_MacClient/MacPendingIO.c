/*
 * Program: Battlefield 1942
 * Function: MacPendingIO::MacPendingIO
 * Entry: 00024344
 * Naming: semantic
 */


/* MacPendingIO::MacPendingIO(void*, _OVERLAPPED*, void (*)(unsigned long, unsigned long,
   _OVERLAPPED*)) */

void __thiscall
MacPendingIO::MacPendingIO
          (MacPendingIO *this,void *param_1,_OVERLAPPED *param_2,
          _func_void_ulong_ulong__OVERLAPPED_ptr *param_3)

{
  undefined4 uVar1;
  
  _memset(this,0,0x5c);
  uVar1 = _NewIOCompletionUPP(OverlappedCompletionProc);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(void **)(this + 0x5c) = param_1;
  *(_OVERLAPPED **)(this + 0x60) = param_2;
  *(_func_void_ulong_ulong__OVERLAPPED_ptr **)(this + 100) = param_3;
  *(MacPendingIO **)(param_2 + 4) = this;
  *(undefined4 *)(this + 0x68) = 0;
  return;
}


