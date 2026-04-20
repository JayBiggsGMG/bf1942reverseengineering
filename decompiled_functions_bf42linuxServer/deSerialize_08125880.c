// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08125880


/* dice::bf::VoteEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::VoteEvent::deSerialize(VoteEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  VoteEvent VVar2;
  undefined4 uVar3;
  
  VVar2 = (VoteEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = VVar2;
  VVar2 = (VoteEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xd] = VVar2;
  VVar2 = (VoteEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xe] = VVar2;
  VVar2 = (VoteEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xf] = VVar2;
  VVar2 = (VoteEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x10] = VVar2;
  ref2::io::BitStream::readBits(param_1,this + 0x11,0x20);
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0,4);
  *(undefined4 *)(this + 0x15) = uVar3;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0,3);
  *(undefined4 *)(this + 0x19) = uVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

