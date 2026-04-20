/*
 * Program: Battlefield 1942
 * Function: dice::bf::SpecialGameEvent::deSerialize
 * Entry: 004163a0
 * Naming: semantic
 */


/* dice::bf::SpecialGameEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::SpecialGameEvent::deSerialize(SpecialGameEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  SpecialGameEvent SVar2;
  
  SVar2 = (SpecialGameEvent)ref2::io::BitStream::readUnsigned(param_1,2);
  this[0xc] = SVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


