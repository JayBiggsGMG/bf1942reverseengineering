// Original: setWritePosition
// Cleaned: setWritePosition
// Address: 0x083E1E30


/* dice::ref2::io::BitStream::setWritePosition(dice::ref2::io::BSPosition&) */

undefined1 __thiscall
dice::ref2::io::BitStream::setWritePosition(BitStream *this,BSPosition *param_1)

{
  undefined1 uVar1;
  
  this[0x54] = (BitStream)0x1;
  getPosition(this,(BSPosition *)(this + 0x28));
  uVar1 = setPosition(this,param_1);
  return uVar1;
}

