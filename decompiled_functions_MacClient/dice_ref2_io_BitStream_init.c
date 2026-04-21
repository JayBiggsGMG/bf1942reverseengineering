/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::init
 * Entry: 0028f5f8
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::init(unsigned char*, unsigned int) */

void __thiscall dice::ref2::io::BitStream::init(BitStream *this,uchar *param_1,uint param_2)

{
  *(uchar **)this = param_1;
  *(uint *)(this + 4) = param_2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  clear(this);
  return;
}


