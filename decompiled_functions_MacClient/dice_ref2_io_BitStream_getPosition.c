/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::getPosition
 * Entry: 0028ffd0
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::getPosition(dice::ref2::io::BSPosition&) const */

undefined8 __thiscall dice::ref2::io::BitStream::getPosition(BitStream *this,BSPosition *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x38);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x18);
    *(int *)(param_1 + 0xc) = iVar1;
  }
  return 1;
}


