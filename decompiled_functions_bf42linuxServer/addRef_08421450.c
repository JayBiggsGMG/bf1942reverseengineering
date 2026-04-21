// Original: addRef
// Cleaned: addRef
// Address: 0x08421450


/* dice::ref2::io::AsyncMultiStreamer::addRef() */

void __thiscall dice::ref2::io::AsyncMultiStreamer::addRef(AsyncMultiStreamer *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

