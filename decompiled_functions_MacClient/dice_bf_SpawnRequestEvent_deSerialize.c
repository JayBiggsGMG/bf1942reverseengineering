/*
 * Program: Battlefield 1942
 * Function: dice::bf::SpawnRequestEvent::deSerialize
 * Entry: 00412634
 * Naming: semantic
 */


/* dice::bf::SpawnRequestEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::SpawnRequestEvent::deSerialize(SpawnRequestEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  SpawnRequestEvent SVar2;
  
  SVar2 = (SpawnRequestEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = SVar2;
  SVar2 = (SpawnRequestEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xd] = SVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


