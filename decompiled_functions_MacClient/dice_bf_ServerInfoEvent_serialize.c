/*
 * Program: Battlefield 1942
 * Function: dice::bf::ServerInfoEvent::serialize
 * Entry: 00416a4c
 * Naming: semantic
 */


/* dice::bf::ServerInfoEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ServerInfoEvent::serialize(ServerInfoEvent *this,BitStream *param_1)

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
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x1c]);
  ref2::io::BitStream::writeBits(param_1,lVar3 + 0xc,(ulonglong)(byte)this[0x1c] << 3,1);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x2d]);
  ref2::io::BitStream::writeBits(param_1,lVar3 + 0x1d,(ulonglong)(byte)this[0x2d] << 3,1);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x3e]);
  ref2::io::BitStream::writeBits(param_1,lVar3 + 0x2e,(ulonglong)(byte)this[0x3e] << 3,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


