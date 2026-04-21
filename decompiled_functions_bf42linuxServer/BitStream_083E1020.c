// Original: ~BitStream
// Cleaned: BitStream
// Address: 0x083E1020


/* dice::ref2::io::BitStream::~BitStream() */

void __thiscall dice::ref2::io::BitStream::~BitStream(BitStream *this)

{
  if ((this[0x10] != (BitStream)0x0) && (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
    *(undefined4 *)this = 0;
  }
  return;
}

