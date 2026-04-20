/*
 * Program: Battlefield 1942
 * Function: dice::bf::ConnectionTypeEvent::deSerialize
 * Entry: 00414838
 * Naming: semantic
 */


/* dice::bf::ConnectionTypeEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::ConnectionTypeEvent::deSerialize(ConnectionTypeEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ConnectionTypeEvent CVar2;
  
  CVar2 = (ConnectionTypeEvent)ref2::io::BitStream::readUnsigned(param_1,0,6);
  this[0xc] = CVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


