// Original: serialize
// Cleaned: serialize
// Address: 0x08123940


/* dice::bf::ScoreMsgEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ScoreMsgEvent::serialize(ScoreMsgEvent *this,BitStream *param_1)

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
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0xc),0,10);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x10],8);
  if ((*(int *)(this + 0xc) == 3) || (*(int *)(this + 0xc) == 6)) {
    ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x11],8);
    ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x12),0x20);
    ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x16),8);
  }
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

