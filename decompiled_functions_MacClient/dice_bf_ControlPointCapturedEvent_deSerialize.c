/*
 * Program: Battlefield 1942
 * Function: dice::bf::ControlPointCapturedEvent::deSerialize
 * Entry: 00413ab0
 * Naming: semantic
 */


/* dice::bf::ControlPointCapturedEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::ControlPointCapturedEvent::deSerialize(ControlPointCapturedEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ControlPointCapturedEvent CVar2;
  
  CVar2 = (ControlPointCapturedEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = CVar2;
  CVar2 = (ControlPointCapturedEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xd] = CVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


