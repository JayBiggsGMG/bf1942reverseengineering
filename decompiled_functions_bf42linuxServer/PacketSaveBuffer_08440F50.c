// Original: ~PacketSaveBuffer
// Cleaned: PacketSaveBuffer
// Address: 0x08440F50


/* dice::ref2::io::PacketSaveBuffer::~PacketSaveBuffer() */

void __thiscall dice::ref2::io::PacketSaveBuffer::~PacketSaveBuffer(PacketSaveBuffer *this)

{
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)(this + 0xc) = 0;
  return;
}

