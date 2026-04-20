/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::beginWrite
 * Entry: 0028fed0
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::beginWrite() */

undefined8 __thiscall dice::ref2::io::BitStream::beginWrite(BitStream *this)

{
  this[0x3c] = (BitStream)0x1;
  getPosition(this,(BSPosition *)(this + 0x40));
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x1c);
  return 1;
}


