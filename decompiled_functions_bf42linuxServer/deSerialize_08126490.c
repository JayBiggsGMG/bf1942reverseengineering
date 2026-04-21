// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08126490


/* dice::bf::ChallengeResponseEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::ChallengeResponseEvent::deSerialize(ChallengeResponseEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ChallengeResponseEvent CVar2;
  undefined4 uVar3;
  
  ref2::io::BitStream::readBits(param_1,this + 0xc,0x248);
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x59) = uVar3;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x5d) = uVar3;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x61) = uVar3;
  uVar3 = ref2::io::BitStream::readSigned(param_1,0x20);
  *(undefined4 *)(this + 0x55) = uVar3;
  ref2::io::BitStream::readBits(param_1,this + 0x66,0x100);
  this[0x86] = (ChallengeResponseEvent)0x0;
  CVar2 = (ChallengeResponseEvent)ref2::io::BitStream::readUnsigned(param_1,1);
  this[0x65] = CVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

