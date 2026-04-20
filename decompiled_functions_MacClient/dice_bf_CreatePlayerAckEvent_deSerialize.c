/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreatePlayerAckEvent::deSerialize
 * Entry: 00412510
 * Naming: semantic
 */


/* dice::bf::CreatePlayerAckEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::CreatePlayerAckEvent::deSerialize(CreatePlayerAckEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  CreatePlayerAckEvent CVar2;
  
  CVar2 = (CreatePlayerAckEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = CVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


