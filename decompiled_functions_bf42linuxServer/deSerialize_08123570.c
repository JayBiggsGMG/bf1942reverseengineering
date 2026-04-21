// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08123570


/* dice::bf::CheckSumEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::CheckSumEvent::deSerialize(CheckSumEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  CheckSumEvent CVar2;
  undefined4 uVar3;
  
  CVar2 = (CheckSumEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x4c] = CVar2;
  ref2::io::BitStream::readBits(param_1,this + 0xc,(uint)(byte)CVar2);
  CVar2 = (CheckSumEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x6d] = CVar2;
  ref2::io::BitStream::readBits(param_1,this + 0x4d,(uint)(byte)CVar2);
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x6e) = uVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

