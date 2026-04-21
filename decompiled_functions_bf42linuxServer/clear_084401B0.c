// Original: clear
// Cleaned: clear
// Address: 0x084401B0


/* dice::ref2::io::PacketBuffer::clear() */

void __thiscall dice::ref2::io::PacketBuffer::clear(PacketBuffer *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)this = 0;
  return;
}

