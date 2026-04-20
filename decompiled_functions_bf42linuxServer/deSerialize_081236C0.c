// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x081236C0


/* dice::bf::RadioMessageEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::RadioMessageEvent::deSerialize(RadioMessageEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  RadioMessageEvent RVar2;
  undefined2 uVar3;
  
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0xc) = uVar3;
  RVar2 = (RadioMessageEvent)ref2::io::BitStream::readBool(param_1);
  this[0xe] = RVar2;
  RVar2 = (RadioMessageEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xf] = RVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

