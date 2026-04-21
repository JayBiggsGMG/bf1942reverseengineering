// Original: ~AsyncMultiStreamer
// Cleaned: AsyncMultiStreamer
// Address: 0x08420790


/* dice::ref2::io::AsyncMultiStreamer::~AsyncMultiStreamer() */

void __thiscall dice::ref2::io::AsyncMultiStreamer::~AsyncMultiStreamer(AsyncMultiStreamer *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_addRef_086f9068;
  std::
  _List_base<dice::ref2::io::AsyncMultiStream*,std::allocator<dice::ref2::io::AsyncMultiStream*>>::
  clear((_List_base<dice::ref2::io::AsyncMultiStream*,std::allocator<dice::ref2::io::AsyncMultiStream*>>
         *)(this + 8));
  puVar1 = *(undefined4 **)(this + 8);
  if (std::__default_alloc_template<true,0>::_S_force_new < 1) {
    pthread_mutex_lock((pthread_mutex_t *)
                       std::__default_alloc_template<true,0>::_S_node_allocator_lock);
    *puVar1 = std::__default_alloc_template<true,0>::_S_free_list._4_4_;
    std::__default_alloc_template<true,0>::_S_free_list._4_4_ = puVar1;
    pthread_mutex_unlock
              ((pthread_mutex_t *)std::__default_alloc_template<true,0>::_S_node_allocator_lock);
  }
  else {
    operator_delete(puVar1);
  }
  return;
}

