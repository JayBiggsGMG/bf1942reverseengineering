/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoteEvent::serialize
 * Entry: 00414d00
 * Naming: semantic
 */


/* dice::bf::VoteEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::VoteEvent::serialize(VoteEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar2 = 0;
  while (uVar2 < 0x40) {
    uVar4 = uVar4 + 1;
    uVar2 = (1 << (uVar4 & 0x3f)) - 1;
  }
  iVar3 = (*(code *)**(undefined4 **)this)(this);
  ref2::io::BitStream::writeUnsigned((uint)param_1,iVar3);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0xc]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0xd]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0xe]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0xf]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x10]);
  *(uint *)(this + 0x11) =
       (uint)(byte)this[0x14] << 0x18 | (uint)(byte)this[0x13] << 0x10 | (uint)(byte)this[0x12] << 8
       | (uint)(byte)this[0x11];
  ref2::io::BitStream::writeBits(param_1,this + 0x11,0x20,1);
  *(uint *)(this + 0x11) =
       (uint)(byte)this[0x14] << 0x18 | (uint)(byte)this[0x13] << 0x10 | (uint)(byte)this[0x12] << 8
       | (uint)(byte)this[0x11];
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x15),0,4);
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x19),0,3);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


