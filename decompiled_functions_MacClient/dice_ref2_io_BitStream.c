/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::BitStream
 * Entry: 0028f580
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::BitStream(unsigned int) */

void __thiscall dice::ref2::io::BitStream::BitStream(BitStream *this,uint param_1)

{
  uchar *puVar1;
  
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  puVar1 = operator_new__(param_1);
  *(uchar **)this = puVar1;
  *(uint *)(this + 4) = param_1;
  this[0x10] = (BitStream)0x1;
  init(this,puVar1,param_1);
  return;
}


