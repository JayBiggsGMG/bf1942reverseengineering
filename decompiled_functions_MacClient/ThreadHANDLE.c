/*
 * Program: Battlefield 1942
 * Function: ThreadHANDLE::ThreadHANDLE
 * Entry: 00028950
 * Naming: semantic
 */


/* ThreadHANDLE::ThreadHANDLE(unsigned long (*)(void*), void*, unsigned long, unsigned long) */

void __thiscall
ThreadHANDLE::ThreadHANDLE
          (ThreadHANDLE *this,_func_ulong_void_ptr *param_1,void *param_2,ulong param_3,
          ulong param_4)

{
  short sVar1;
  ThreadHANDLE *pTStack00000018;
  uint local_30;
  
  pTStack00000018 = this;
  HANDLE_Mac::HANDLE_Mac((HANDLE_Mac *)this);
  *(undefined ***)this = &PTR_WaitForSingleObject_008f23c8;
  if (_gMacThreadEntryProc == 0) {
    _gMacThreadEntryProc = _NewThreadEntryUPP(StaticMacThreadEntry);
  }
  if (DAT_0097f198 == 0) {
    DAT_0097f198 = _NewThreadTerminationUPP(StaticMacThreadTerminate);
  }
  sVar1 = _NewThread(1,_gMacThreadEntryProc,pTStack00000018,param_3,param_4,pTStack00000018 + 0x14,
                     pTStack00000018 + 8);
  if (sVar1 == 0) {
    local_30 = (uint)local_30._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&DAT_0097f1bc,&stack0x00000018,local_30);
    _SetThreadTerminator(*(undefined4 *)(pTStack00000018 + 8),DAT_0097f198);
    *(_func_ulong_void_ptr **)(pTStack00000018 + 0xc) = param_1;
    *(void **)(pTStack00000018 + 0x10) = param_2;
    *(undefined4 *)(pTStack00000018 + 0x14) = 0x103;
    *(undefined4 *)(pTStack00000018 + 0x18) = 0;
    if ((param_4 & 1) == 0) {
      _YieldToThread(*(undefined4 *)(pTStack00000018 + 8));
    }
  }
  else {
    *(undefined4 *)(pTStack00000018 + 8) = 0;
  }
  return;
}


