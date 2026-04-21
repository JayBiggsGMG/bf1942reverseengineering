/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStreamer::~AsyncMultiStreamer
 * Entry: 00284700
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStreamer::~AsyncMultiStreamer() */

void __thiscall dice::ref2::io::AsyncMultiStreamer::~AsyncMultiStreamer(AsyncMultiStreamer *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  AsyncMultiStreamer *local_18 [6];
  
  local_18[0] = this + 0xc;
  *(undefined ***)this = &PTR_addRef_0091a3e0;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 8,&local_1c,local_18);
  operator_delete(this);
  return;
}


