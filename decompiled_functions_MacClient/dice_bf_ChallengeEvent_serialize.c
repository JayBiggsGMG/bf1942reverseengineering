/*
 * Program: Battlefield 1942
 * Function: dice::bf::ChallengeEvent::serialize
 * Entry: 00415548
 * Naming: semantic
 */


/* dice::bf::ChallengeEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ChallengeEvent::serialize(ChallengeEvent *this,BitStream *param_1)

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
  ref2::io::BitStream::writeBits(param_1,lVar3 + 0xc,0x50,1);
  ref2::io::BitStream::writeSigned((int)param_1,*(int *)(this + 0x27));
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x26]);
  ref2::io::BitStream::writeBits(param_1,lVar3 + 0x16,(ulonglong)(byte)this[0x26] << 3,1);
  ref2::io::BitStream::writeBits(param_1,lVar3 + 0x2b,0x40,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


