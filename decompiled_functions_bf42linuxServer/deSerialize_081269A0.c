// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x081269A0


/* dice::bf::WelcomeMsgEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::WelcomeMsgEvent::deSerialize(WelcomeMsgEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = ref2::io::BitStream::readUnsigned(param_1,8);
  *(int *)(this + 0x50) = iVar2;
  ref2::io::BitStream::readBits(param_1,this + 0x10,iVar2 << 3);
  uVar3 = ref2::io::BitStream::readSigned(param_1,8);
  *(undefined4 *)(this + 0xc) = uVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

