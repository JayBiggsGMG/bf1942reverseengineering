/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::setCompressionVector
 * Entry: 0028fb80
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::setCompressionVector(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::io::BitStream::setCompressionVector(BitStream *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x5c) = uVar1;
  *(undefined4 *)(this + 0x60) = uVar2;
  this[100] = (BitStream)0x1;
  return;
}


