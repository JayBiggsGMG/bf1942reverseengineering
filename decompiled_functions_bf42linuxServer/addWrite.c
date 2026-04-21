// Original: addWrite
// Cleaned: addWrite
// Address: 0x08420D90


/* dice::ref2::io::AsyncMultiStream::addWrite(void const*, unsigned int, unsigned int) */

int __thiscall
dice::ref2::io::AsyncMultiStream::addWrite
          (AsyncMultiStream *this,void *param_1,uint param_2,uint param_3)

{
  SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> *this_00;
  int iVar1;
  undefined4 extraout_ECX;
  int *local_3c;
  void *local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> local_28;
  
  if (this[0x18] == (AsyncMultiStream)0x0) {
    Entry::Entry((Entry *)&local_3c);
    local_38 = param_1;
    local_34 = param_2;
    local_28 = (SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult>)0x0;
    local_30 = param_3;
    this_00 = *(SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> **)
               (this + 0xc);
    if (this_00 ==
        *(SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> **)(this + 0x10))
    {
      std::
      vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
      ::_M_insert_aux((vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
                       *)(this + 8),*(undefined4 *)(this + 0xc),&local_3c,extraout_ECX);
    }
    else {
      iVar1 = 0;
      if (this_00 != (SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> *)0x0
         ) {
        SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult>::SmartItf
                  (this_00,(SmartItf *)&local_3c);
        *(void **)(this_00 + 4) = local_38;
        *(uint *)(this_00 + 8) = local_34;
        *(uint *)(this_00 + 0xc) = local_30;
        *(undefined4 *)(this_00 + 0x10) = local_2c;
        this_00[0x14] = local_28;
        iVar1 = *(int *)(this + 0xc);
      }
      *(int *)(this + 0xc) = iVar1 + 0x18;
    }
    iVar1 = (*(int *)(this + 0xc) - *(int *)(this + 8) >> 3) * -0x55555555 + -1;
    if (local_3c != (int *)0x0) {
      (**(code **)(*local_3c + 4))(local_3c);
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

