// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08126B90


/* dice::bf::SetPlayerNameEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::SetPlayerNameEvent::deSerialize(SetPlayerNameEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  SetPlayerNameEvent SVar2;
  int iVar3;
  
  iVar3 = ref2::io::BitStream::readUnsigned(param_1,8);
  *(int *)(this + 0x2d) = iVar3;
  ref2::io::BitStream::readBits(param_1,this + 0xc,iVar3 << 3);
  SVar2 = (SetPlayerNameEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x31] = SVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

