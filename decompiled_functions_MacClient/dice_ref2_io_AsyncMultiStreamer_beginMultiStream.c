/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStreamer::beginMultiStream
 * Entry: 0028476c
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStreamer::beginMultiStream(dice::ref2::io::IAsyncStream*) */

AsyncMultiStream * __thiscall
dice::ref2::io::AsyncMultiStreamer::beginMultiStream(AsyncMultiStreamer *this,IAsyncStream *param_1)

{
  AsyncMultiStream *local_20;
  undefined1 auStack_1c [4];
  AsyncMultiStreamer *local_18 [6];
  
  local_20 = operator_new(0x20);
  if (local_20 != (AsyncMultiStream *)0x0) {
    AsyncMultiStream::AsyncMultiStream(local_20,param_1);
  }
  local_18[0] = this + 0xc;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_1c,(longlong)(int)this + 8,local_18,&local_20);
  return local_20;
}


