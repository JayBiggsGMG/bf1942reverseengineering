/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoteEvent::deSerialize
 * Entry: 00414c10
 * Naming: semantic
 */


/* dice::bf::VoteEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::VoteEvent::deSerialize(VoteEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  VoteEvent VVar3;
  undefined4 uVar2;
  
  VVar3 = (VoteEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = VVar3;
  VVar3 = (VoteEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xd] = VVar3;
  VVar3 = (VoteEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xe] = VVar3;
  VVar3 = (VoteEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xf] = VVar3;
  VVar3 = (VoteEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x10] = VVar3;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x11,0x20,1);
  *(uint *)(this + 0x11) =
       (uint)(byte)this[0x14] << 0x18 | (uint)(byte)this[0x13] << 0x10 | (uint)(byte)this[0x12] << 8
       | (uint)(byte)this[0x11];
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0,4);
  *(undefined4 *)(this + 0x15) = uVar2;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0,3);
  *(undefined4 *)(this + 0x19) = uVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


