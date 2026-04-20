// Original: init
// Cleaned: init
// Address: 0x083E0FB0


/* dice::ref2::io::BitStream::init(unsigned char*, unsigned int) */

int __thiscall dice::ref2::io::BitStream::init(BitStream *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 in_stack_0000000c;
  
  *(EVP_PKEY_CTX **)this = ctx;
  *(undefined4 *)(this + 4) = in_stack_0000000c;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  iVar1 = clear(this);
  return iVar1;
}

