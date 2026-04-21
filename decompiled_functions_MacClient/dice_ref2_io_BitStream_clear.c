/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::clear
 * Entry: 00290f6c
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::clear() */

void * __thiscall dice::ref2::io::BitStream::clear(BitStream *this)

{
  void *pvVar1;
  
  *(undefined4 *)(this + 0x38) = 0;
  this[0x20] = (BitStream)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x3c] = (BitStream)0x0;
  this[0x54] = (BitStream)0x0;
  this[100] = (BitStream)0x0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (BitStream)0x0;
  pvVar1 = _memset(*(void **)this,0,*(size_t *)(this + 4));
  return pvVar1;
}


