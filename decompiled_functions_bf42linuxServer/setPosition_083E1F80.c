// Original: setPosition
// Cleaned: setPosition
// Address: 0x083E1F80


/* dice::ref2::io::BitStream::setPosition(dice::ref2::io::BSPosition&) */

undefined4 __thiscall dice::ref2::io::BitStream::setPosition(BitStream *this,BSPosition *param_1)

{
  if (*(int *)(this + 0x38) == 1) {
    if (*(uint *)(param_1 + 4) <= *(uint *)(this + 0x1c)) {
      *(uint *)(this + 0x14) = *(uint *)(param_1 + 4);
      goto LAB_083e1fa3;
    }
  }
  else if (*(uint *)(param_1 + 4) <= *(uint *)(this + 0x1c)) {
    *(uint *)(this + 0x18) = *(uint *)(param_1 + 4);
LAB_083e1fa3:
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0xc);
    return 1;
  }
  return 0;
}

