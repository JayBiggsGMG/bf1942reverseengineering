/*
 * Program: Battlefield 1942
 * Function: dice::bf::MapEvent::serialize
 * Entry: 00415068
 * Naming: semantic
 */


/* dice::bf::MapEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::MapEvent::serialize(MapEvent *this,BitStream *param_1)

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
  ref2::io::BitStream::writeBool(param_1,this[0xc]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0xd]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0xe]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0xf]);
  ref2::io::BitStream::writeBits(param_1,lVar3 + 0x10,(ulonglong)(byte)this[0xd] << 3,1);
  ref2::io::BitStream::writeBits(param_1,lVar3 + 0x50,(ulonglong)(byte)this[0xe] << 3,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


