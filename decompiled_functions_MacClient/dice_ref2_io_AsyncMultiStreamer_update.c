/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStreamer::update
 * Entry: 0028484c
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStreamer::update() */

void __thiscall dice::ref2::io::AsyncMultiStreamer::update(AsyncMultiStreamer *this)

{
  AsyncMultiStreamer *pAVar1;
  
  for (pAVar1 = *(AsyncMultiStreamer **)(this + 0x10); pAVar1 != this + 0xc;
      pAVar1 = *(AsyncMultiStreamer **)(pAVar1 + 4)) {
    AsyncMultiStream::update(*(AsyncMultiStream **)(pAVar1 + 8));
  }
  return;
}


