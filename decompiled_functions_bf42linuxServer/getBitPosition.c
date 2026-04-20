// Original: getBitPosition
// Cleaned: getBitPosition
// Address: 0x083E2350


/* dice::ref2::io::BitStream::getBitPosition() */

undefined4 __thiscall dice::ref2::io::BitStream::getBitPosition(BitStream *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x38) == 1) {
    uVar1 = *(undefined4 *)(this + 0x14);
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x18);
  }
  return uVar1;
}

