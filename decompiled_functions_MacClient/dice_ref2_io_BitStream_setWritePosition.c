/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::setWritePosition
 * Entry: 0028fe78
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::setWritePosition(dice::ref2::io::BSPosition&) */

void __thiscall dice::ref2::io::BitStream::setWritePosition(BitStream *this,BSPosition *param_1)

{
  this[0x54] = (BitStream)0x1;
  getPosition(this,(BSPosition *)(this + 0x28));
  setPosition(this,param_1);
  return;
}


