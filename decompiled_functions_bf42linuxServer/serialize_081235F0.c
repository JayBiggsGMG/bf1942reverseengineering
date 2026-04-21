// Original: serialize
// Cleaned: serialize
// Address: 0x081235F0


/* dice::bf::CheckSumEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::CheckSumEvent::serialize(CheckSumEvent *this,BitStream *param_1)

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
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x4c],8);
  ref2::io::BitStream::writeBits(param_1,this + 0xc,(uint)(byte)this[0x4c]);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x6d],8);
  ref2::io::BitStream::writeBits(param_1,this + 0x4d,(uint)(byte)this[0x6d]);
  ref2::io::BitStream::readUnsigned(param_1,*(uint *)(this + 0x6e),0x20);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

