/*
 * Program: Battlefield 1942
 * Function: dice::bf::ChallengeResponseEvent::deSerialize
 * Entry: 00415650
 * Naming: semantic
 */


/* dice::bf::ChallengeResponseEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::ChallengeResponseEvent::deSerialize(ChallengeResponseEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  undefined4 uVar2;
  ChallengeResponseEvent CVar3;
  
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0xc,0x248,1);
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x59) = uVar2;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x5d) = uVar2;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x61) = uVar2;
  uVar2 = ref2::io::BitStream::readSigned(param_1,0x20);
  *(undefined4 *)(this + 0x55) = uVar2;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x66,0x100,1);
  this[0x86] = (ChallengeResponseEvent)0x0;
  CVar3 = (ChallengeResponseEvent)ref2::io::BitStream::readUnsigned(param_1,1);
  this[0x65] = CVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


