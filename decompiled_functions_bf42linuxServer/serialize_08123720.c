// Original: serialize
// Cleaned: serialize
// Address: 0x08123720


/* dice::bf::RadioMessageEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::RadioMessageEvent::serialize(RadioMessageEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    uVar2 = (1 << ((byte)iVar3 & 0x1f)) - 1;
  } while (uVar2 < 0x40);
  uVar2 = (*(code *)**(undefined4 **)this)(this,0x40,iVar3,uVar2);
  ref2::io::BitStream::writeUnsigned(param_1,uVar2,iVar3);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(this + 0xc),0x10);
  ref2::io::BitStream::writeBool(param_1,this[0xe] != (RadioMessageEvent)0x0);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0xf],8);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

