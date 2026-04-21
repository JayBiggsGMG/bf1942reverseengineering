/*
 * Program: Battlefield 1942
 * Function: dice::bf::ScoreMsgEvent::serialize
 * Entry: 004120a0
 * Naming: semantic
 */


/* dice::bf::ScoreMsgEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ScoreMsgEvent::serialize(ScoreMsgEvent *this,BitStream *param_1)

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
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0xc),0,10);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x10]);
  if ((*(int *)(this + 0xc) == 3) || (*(int *)(this + 0xc) == 6)) {
    ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x11]);
    ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0x12));
    ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0x16));
  }
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


