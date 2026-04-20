// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08132510


/* dice::bf::GameEventManagerEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::GameEventManagerEvent::deSerialize(GameEventManagerEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  GameEventManagerEvent GVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
  } while ((1 << ((byte)iVar3 & 0x1f)) - 1U < 0x40);
  GVar2 = (GameEventManagerEvent)ref2::io::BitStream::readUnsigned(param_1,iVar3);
  this[0x110] = GVar2;
  ref2::io::BitStream::readBits(param_1,this + 0x10,(uint)(byte)GVar2 << 3);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

