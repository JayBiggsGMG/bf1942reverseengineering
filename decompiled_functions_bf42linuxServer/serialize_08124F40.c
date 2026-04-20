// Original: serialize
// Cleaned: serialize
// Address: 0x08124F40


/* dice::bf::StatsShotsEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::StatsShotsEvent::serialize(StatsShotsEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    uVar2 = (1 << ((byte)iVar3 & 0x1f)) - 1;
  } while (uVar2 < 0x40);
  iVar4 = 0;
  uVar2 = (*(code *)**(undefined4 **)this)(this,0x40,iVar3,uVar2);
  ref2::io::BitStream::writeUnsigned(param_1,uVar2,iVar3);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0xc],8);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0xd],8);
  do {
    ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + iVar4 * 4 + 0xe),0x20);
    iVar3 = iVar4 * 2;
    iVar4 = iVar4 + 1;
    ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(this + iVar3 + 0x36),0x10);
  } while (iVar4 < 10);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

