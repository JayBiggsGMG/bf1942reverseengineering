// Original: BitStream
// Cleaned: BitStream
// Address: 0x083E0EB0


/* dice::ref2::io::BitStream::BitStream(unsigned int) */

void __thiscall dice::ref2::io::BitStream::BitStream(BitStream *this,uint param_1)

{
  void *pvVar1;
  
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  pvVar1 = operator_new__(param_1);
  *(uint *)(this + 4) = param_1;
  *(void **)this = pvVar1;
  this[0x10] = (BitStream)0x1;
  init(this,*(EVP_PKEY_CTX **)this);
  return;
}

