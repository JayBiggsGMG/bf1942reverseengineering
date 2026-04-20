/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::setPosition
 * Entry: 00290000
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::setPosition(dice::ref2::io::BSPosition&) */

undefined8 __thiscall dice::ref2::io::BitStream::setPosition(BitStream *this,BSPosition *param_1)

{
  if (*(int *)(this + 0x38) == 1) {
    if (*(uint *)(this + 0x1c) < *(uint *)(param_1 + 4)) {
      return 0;
    }
    *(uint *)(this + 0x14) = *(uint *)(param_1 + 4);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    if (*(uint *)(this + 0x1c) < *(uint *)(param_1 + 4)) {
      return 0;
    }
    *(uint *)(this + 0x18) = *(uint *)(param_1 + 4);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0xc);
  }
  return 1;
}


