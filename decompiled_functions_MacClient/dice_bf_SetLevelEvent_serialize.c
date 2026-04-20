/*
 * Program: Battlefield 1942
 * Function: dice::bf::SetLevelEvent::serialize
 * Entry: 004134fc
 * Naming: semantic
 */


/* dice::bf::SetLevelEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::SetLevelEvent::serialize(SetLevelEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  
  lVar3 = (longlong)(int)this;
  uVar5 = 0;
  uVar2 = 0;
  while (uVar2 < 0x40) {
    uVar5 = uVar5 + 1;
    uVar2 = (1 << (uVar5 & 0x3f)) - 1;
  }
  iVar4 = (*(code *)**(undefined4 **)this)(lVar3);
  ref2::io::BitStream::writeUnsigned((uint)param_1,iVar4);
  ref2::io::BitStream::writeBits(param_1,lVar3 + 0xc,0x200,1);
  ref2::io::BitStream::writeBits(param_1,lVar3 + 0x4c,0x200,1);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x90]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x91]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(this + 0x92));
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x94]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(this + 0x95));
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(this + 0x97));
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x99]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0x9a));
  ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0x8c));
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


