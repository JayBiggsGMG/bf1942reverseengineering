// Original: getPosition
// Cleaned: getPosition
// Address: 0x083E1F50


/* dice::ref2::io::BitStream::getPosition(dice::ref2::io::BSPosition&) const */

undefined4 __thiscall dice::ref2::io::BitStream::getPosition(BitStream *this,BSPosition *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x38) == 1) {
    uVar1 = *(undefined4 *)(this + 0x14);
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x18);
  }
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x38);
  return 1;
}

