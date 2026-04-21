/*
 * Program: Battlefield 1942
 * Function: dice::bf::CheckSumEvent::deSerialize
 * Entry: 00411b84
 * Naming: semantic
 */


/* dice::bf::CheckSumEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::CheckSumEvent::deSerialize(CheckSumEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  CheckSumEvent CVar3;
  undefined4 uVar2;
  
  CVar3 = (CheckSumEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x4c] = CVar3;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0xc,CVar3,1);
  CVar3 = (CheckSumEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x6d] = CVar3;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x4d,CVar3,1);
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x6e) = uVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


