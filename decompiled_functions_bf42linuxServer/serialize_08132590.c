// Original: serialize
// Cleaned: serialize
// Address: 0x08132590


/* dice::bf::GameEventManagerEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::GameEventManagerEvent::serialize(GameEventManagerEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0xc),iVar2);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x110],iVar2);
  ref2::io::BitStream::writeBits(param_1,this + 0x10,(uint)(byte)this[0x110] << 3);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

