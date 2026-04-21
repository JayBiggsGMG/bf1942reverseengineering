/*
 * Program: Battlefield 1942
 * Function: dice::bf::SetTeamEvent::deSerialize
 * Entry: 00414538
 * Naming: semantic
 */


/* dice::bf::SetTeamEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::SetTeamEvent::deSerialize(SetTeamEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  SetTeamEvent SVar2;
  
  SVar2 = (SetTeamEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xd] = SVar2;
  SVar2 = (SetTeamEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = SVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


