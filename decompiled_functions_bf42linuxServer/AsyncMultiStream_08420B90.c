// Original: ~AsyncMultiStream
// Cleaned: AsyncMultiStream
// Address: 0x08420B90


/* dice::ref2::io::AsyncMultiStream::~AsyncMultiStream() */

void __thiscall dice::ref2::io::AsyncMultiStream::~AsyncMultiStream(AsyncMultiStream *this)

{
  int *piVar1;
  SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> *pSVar2;
  SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> *this_00;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_addRef_086f9028;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  pSVar2 = *(SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> **)
            (this + 0xc);
  for (this_00 = *(SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> **)
                  (this + 8); this_00 != pSVar2; this_00 = this_00 + 0x18) {
    SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult>::~SmartItf(this_00);
  }
  std::__simple_alloc<dice::ref2::io::AsyncMultiStream::Entry,std::__default_alloc_template<true,0>>
  ::deallocate(*(Entry **)(this + 8),
               (*(int *)(this + 0x10) - (int)*(Entry **)(this + 8) >> 3) * -0x55555555);
  operator_delete(this);
  return;
}

