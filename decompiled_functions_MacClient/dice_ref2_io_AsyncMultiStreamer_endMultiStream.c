/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStreamer::endMultiStream
 * Entry: 002847e4
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStreamer::endMultiStream(dice::ref2::io::IAsyncMultiStream*) */

undefined8 __thiscall
dice::ref2::io::AsyncMultiStreamer::endMultiStream
          (AsyncMultiStreamer *this,IAsyncMultiStream *param_1)

{
  undefined1 auStack_10 [4];
  AsyncMultiStreamer *local_c [3];
  
  for (local_c[0] = *(AsyncMultiStreamer **)(this + 0x10);
      (local_c[0] != this + 0xc && (*(IAsyncMultiStream **)(local_c[0] + 8) != param_1));
      local_c[0] = *(AsyncMultiStreamer **)(local_c[0] + 4)) {
  }
  if (local_c[0] != this + 0xc) {
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_10,this + 8,local_c)
    ;
  }
  return 0;
}


