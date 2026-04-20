/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::getBitPosition
 * Entry: 002904e4
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::getBitPosition() */

undefined4 __thiscall dice::ref2::io::BitStream::getBitPosition(BitStream *this)

{
  if (*(int *)(this + 0x38) == 1) {
    return *(undefined4 *)(this + 0x14);
  }
  return *(undefined4 *)(this + 0x18);
}


