// Original: serialize
// Cleaned: serialize
// Address: 0x081278F0


/* dice::bf::ServerInfoEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ServerInfoEvent::serialize(ServerInfoEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
  } while ((1 << ((byte)iVar3 & 0x1f)) - 1U < 0x40);
  uVar2 = (*(code *)**(undefined4 **)this)(this,iVar3,iVar3,0x40);
  ref2::io::BitStream::writeUnsigned(param_1,uVar2,iVar3);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x1c],8);
  ref2::io::BitStream::writeBits(param_1,this + 0xc,(uint)(byte)this[0x1c] << 3);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x2d],8);
  ref2::io::BitStream::writeBits(param_1,this + 0x1d,(uint)(byte)this[0x2d] << 3);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x3e],8);
  ref2::io::BitStream::writeBits(param_1,this + 0x2e,(uint)(byte)this[0x3e] << 3);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

