// Original: ~AsyncMultiStreamer
// Cleaned: AsyncMultiStreamer
// Address: 0x08420850


/* dice::ref2::io::AsyncMultiStreamer::~AsyncMultiStreamer() */

void __thiscall dice::ref2::io::AsyncMultiStreamer::~AsyncMultiStreamer(AsyncMultiStreamer *this)

{
  *(undefined ***)this = &PTR_addRef_086f9068;
  std::
  _List_base<dice::ref2::io::AsyncMultiStream*,std::allocator<dice::ref2::io::AsyncMultiStream*>>::
  clear((_List_base<dice::ref2::io::AsyncMultiStream*,std::allocator<dice::ref2::io::AsyncMultiStream*>>
         *)(this + 8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 8),0xc);
  operator_delete(this);
  return;
}

