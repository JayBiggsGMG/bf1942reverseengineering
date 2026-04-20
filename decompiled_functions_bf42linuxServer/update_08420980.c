// Original: update
// Cleaned: update
// Address: 0x08420980


/* dice::ref2::io::AsyncMultiStreamer::update() */

void __thiscall dice::ref2::io::AsyncMultiStreamer::update(AsyncMultiStreamer *this)

{
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 8);
  if (local_1c != *(int **)(this + 8)) {
    do {
      AsyncMultiStream::update((AsyncMultiStream *)local_1c[2]);
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 8));
  }
  return;
}

