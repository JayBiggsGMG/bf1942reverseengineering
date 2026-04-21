// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08127F80


/* dice::bf::ChatFragmentEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ChatFragmentEvent::deSerialize(ChatFragmentEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ChatFragmentEvent CVar2;
  undefined4 uVar3;
  
  CVar2 = (ChatFragmentEvent)ref2::io::BitStream::readBool(param_1);
  this[0xc] = CVar2;
  if (CVar2 == (ChatFragmentEvent)0x0) {
    this[0x14] = (ChatFragmentEvent)0x0;
    this[0xe] = (ChatFragmentEvent)0x0;
    this[0xf] = (ChatFragmentEvent)0x0;
    this[0xd] = (ChatFragmentEvent)0x0;
    *(undefined4 *)(this + 0x10) = 0xffffffff;
  }
  else {
    CVar2 = (ChatFragmentEvent)ref2::io::BitStream::readBool(param_1);
    this[0xe] = CVar2;
    CVar2 = (ChatFragmentEvent)ref2::io::BitStream::readBool(param_1);
    this[0xd] = CVar2;
    CVar2 = (ChatFragmentEvent)ref2::io::BitStream::readBool(param_1);
    this[0xf] = CVar2;
    if (this[0xd] == (ChatFragmentEvent)0x0) {
      uVar3 = ref2::io::BitStream::readUnsigned(param_1,8);
      *(undefined4 *)(this + 0x10) = uVar3;
    }
    else {
      *(undefined4 *)(this + 0x10) = 0xffffffff;
    }
    CVar2 = (ChatFragmentEvent)ref2::io::BitStream::readUnsigned(param_1,8);
    this[0x14] = CVar2;
  }
  CVar2 = (ChatFragmentEvent)ref2::io::BitStream::readUnsigned(param_1,4);
  this[0x15] = CVar2;
  ref2::io::BitStream::readBits(param_1,this + 0x16,(uint)(byte)CVar2 << 3);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

