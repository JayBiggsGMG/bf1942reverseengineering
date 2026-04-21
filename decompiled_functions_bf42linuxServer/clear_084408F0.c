// Original: clear
// Cleaned: clear
// Address: 0x084408F0


/* dice::ref2::io::PacketQueue::clear() */

void __thiscall dice::ref2::io::PacketQueue::clear(PacketQueue *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)this = 0;
  return;
}

