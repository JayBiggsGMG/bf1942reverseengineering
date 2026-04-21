/*
 * Program: Battlefield 1942
 * Function: dice::bf::SetPlayerNameEvent::deSerialize
 * Entry: 00415f14
 * Naming: semantic
 */


/* dice::bf::SetPlayerNameEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::SetPlayerNameEvent::deSerialize(SetPlayerNameEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ulonglong uVar2;
  SetPlayerNameEvent SVar3;
  
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,8);
  *(int *)(this + 0x2d) = (int)uVar2;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0xc,(uVar2 & 0x1fffffff) << 3,1);
  SVar3 = (SetPlayerNameEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x31] = SVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


