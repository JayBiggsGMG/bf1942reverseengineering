/*
 * Program: Battlefield 1942
 * Function: dice::bf::ChangeKitEvent::deSerialize
 * Entry: 0041517c
 * Naming: semantic
 */


/* dice::bf::ChangeKitEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ChangeKitEvent::deSerialize(ChangeKitEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ChangeKitEvent CVar2;
  
  CVar2 = (ChangeKitEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = CVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


