/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStreamer::~AsyncMultiStreamer
 * Entry: 002846a4
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStreamer::~AsyncMultiStreamer() */

void __thiscall dice::ref2::io::AsyncMultiStreamer::~AsyncMultiStreamer(AsyncMultiStreamer *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  AsyncMultiStreamer *local_8 [2];
  
  local_8[0] = this + 0xc;
  *(undefined ***)this = &PTR_addRef_0091a3e0;
  local_c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_10,(longlong)(int)this + 8,&local_c,local_8);
  return;
}


