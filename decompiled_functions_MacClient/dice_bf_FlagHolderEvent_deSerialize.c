/*
 * Program: Battlefield 1942
 * Function: dice::bf::FlagHolderEvent::deSerialize
 * Entry: 004143fc
 * Naming: semantic
 */


/* dice::bf::FlagHolderEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::FlagHolderEvent::deSerialize(FlagHolderEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  FlagHolderEvent FVar2;
  
  FVar2 = (FlagHolderEvent)ref2::io::BitStream::readBool(param_1);
  this[0xc] = FVar2;
  FVar2 = (FlagHolderEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xd] = FVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


