// Original: BitStream
// Cleaned: BitStream
// Address: 0x083E0F80


/* dice::ref2::io::BitStream::BitStream(unsigned char*, unsigned int) */

void __thiscall dice::ref2::io::BitStream::BitStream(BitStream *this,uchar *param_1,uint param_2)

{
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  this[0x10] = (BitStream)0x0;
  init(this,(EVP_PKEY_CTX *)param_1);
  return;
}

