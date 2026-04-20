/*
 * Program: Battlefield 1942
 * Function: dice::bf::SetLevelEvent::deSerialize
 * Entry: 004133ec
 * Naming: semantic
 */


/* dice::bf::SetLevelEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::SetLevelEvent::deSerialize(SetLevelEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  SetLevelEvent SVar4;
  undefined2 uVar3;
  undefined4 uVar2;
  
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0xc,0x200,1);
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x4c,0x200,1);
  SVar4 = (SetLevelEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x90] = SVar4;
  SVar4 = (SetLevelEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x91] = SVar4;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x92) = uVar3;
  SVar4 = (SetLevelEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x94] = SVar4;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x95) = uVar3;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x97) = uVar3;
  SVar4 = (SetLevelEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x99] = SVar4;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x9a) = uVar2;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x8c) = uVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


