/*
 * Program: Battlefield 1942
 * Function: dice::bf::HitFromPosEvent::deSerialize
 * Entry: 00414acc
 * Naming: semantic
 */


/* dice::bf::HitFromPosEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::HitFromPosEvent::deSerialize(HitFromPosEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  HitFromPosEvent HVar2;
  
  HVar2 = (HitFromPosEvent)ref2::io::BitStream::readUnsigned(param_1,3);
  this[0xc] = HVar2;
  HVar2 = (HitFromPosEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xd] = HVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


