/*
 * Program: Battlefield 1942
 * Function: dice::bf::ChallengeEvent::deSerialize
 * Entry: 0041547c
 * Naming: semantic
 */


/* dice::bf::ChallengeEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ChallengeEvent::deSerialize(ChallengeEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  longlong lVar2;
  undefined4 uVar3;
  ChallengeEvent CVar4;
  
  lVar2 = (longlong)(int)this;
  ref2::io::BitStream::readBits(param_1,lVar2 + 0xc,0x50,1);
  uVar3 = ref2::io::BitStream::readSigned(param_1,0x20);
  *(undefined4 *)(this + 0x27) = uVar3;
  CVar4 = (ChallengeEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x26] = CVar4;
  ref2::io::BitStream::readBits(param_1,lVar2 + 0x16,(ulonglong)(byte)CVar4 << 3,1);
  this[(byte)this[0x26] + 0x16] = (ChallengeEvent)0x0;
  ref2::io::BitStream::readBits(param_1,lVar2 + 0x2b,0x40,1);
  this[0x33] = (ChallengeEvent)0x0;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


