// Original: serialize
// Cleaned: serialize
// Address: 0x08124850


/* dice::bf::SetLevelEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::SetLevelEvent::serialize(SetLevelEvent *this,BitStream *param_1)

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
  ref2::io::BitStream::writeBits(param_1,this + 0xc,0x200);
  ref2::io::BitStream::writeBits(param_1,this + 0x4c,0x200);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x90],8);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x91],8);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(this + 0x92),0x10);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x94],8);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(this + 0x95),0x10);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(this + 0x97),0x10);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x99],8);
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x9a),0x20);
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x8c),0x20);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

