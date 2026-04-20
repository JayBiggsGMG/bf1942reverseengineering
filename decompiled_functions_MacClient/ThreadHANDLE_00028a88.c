/*
 * Program: Battlefield 1942
 * Function: ThreadHANDLE::ThreadHANDLE
 * Entry: 00028a88
 * Naming: semantic
 */


/* ThreadHANDLE::ThreadHANDLE(unsigned long) */

void __thiscall ThreadHANDLE::ThreadHANDLE(ThreadHANDLE *this,ulong param_1)

{
  ThreadHANDLE *pTStack00000018;
  uint local_20;
  
  pTStack00000018 = this;
  HANDLE_Mac::HANDLE_Mac((HANDLE_Mac *)this);
  *(undefined ***)this = &PTR_WaitForSingleObject_008f23c8;
  if (_gMacThreadEntryProc == 0) {
    _gMacThreadEntryProc = _NewThreadEntryUPP(StaticMacThreadEntry);
  }
  if (DAT_0097f198 == 0) {
    DAT_0097f198 = _NewThreadTerminationUPP(StaticMacThreadTerminate);
  }
  *(ulong *)(pTStack00000018 + 8) = param_1;
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (&DAT_0097f1bc,&stack0x00000018,local_20);
  _SetThreadTerminator(*(undefined4 *)(pTStack00000018 + 8),DAT_0097f198);
  *(undefined4 *)(pTStack00000018 + 0xc) = 0;
  *(undefined4 *)(pTStack00000018 + 0x10) = 0;
  *(undefined4 *)(pTStack00000018 + 0x14) = 0x103;
  *(undefined4 *)(pTStack00000018 + 0x18) = 0;
  return;
}


