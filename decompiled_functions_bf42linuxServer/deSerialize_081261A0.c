// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x081261A0


/* dice::bf::ChallengeEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ChallengeEvent::deSerialize(ChallengeEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ChallengeEvent CVar2;
  undefined4 uVar3;
  
  ref2::io::BitStream::readBits(param_1,this + 0xc,0x50);
  uVar3 = ref2::io::BitStream::readSigned(param_1,0x20);
  *(undefined4 *)(this + 0x27) = uVar3;
  CVar2 = (ChallengeEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x26] = CVar2;
  ref2::io::BitStream::readBits(param_1,this + 0x16,(uint)(byte)CVar2 << 3);
  this[(byte)this[0x26] + 0x16] = (ChallengeEvent)0x0;
  ref2::io::BitStream::readBits(param_1,this + 0x2b,0x40);
  this[0x33] = (ChallengeEvent)0x0;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

