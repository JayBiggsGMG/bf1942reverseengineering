/*
 * Program: Battlefield 1942
 * Function: dice::bf::ChatFragmentEvent::deSerialize
 * Entry: 00417018
 * Naming: semantic
 */


/* dice::bf::ChatFragmentEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ChatFragmentEvent::deSerialize(ChatFragmentEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ChatFragmentEvent CVar3;
  undefined4 uVar2;
  
  CVar3 = (ChatFragmentEvent)ref2::io::BitStream::readBool(param_1);
  this[0xc] = CVar3;
  if (CVar3 == (ChatFragmentEvent)0x0) {
    this[0x14] = (ChatFragmentEvent)0x0;
    this[0xe] = (ChatFragmentEvent)0x0;
    this[0xf] = (ChatFragmentEvent)0x0;
    this[0xd] = (ChatFragmentEvent)0x0;
    *(undefined4 *)(this + 0x10) = 0xffffffff;
  }
  else {
    CVar3 = (ChatFragmentEvent)ref2::io::BitStream::readBool(param_1);
    this[0xe] = CVar3;
    CVar3 = (ChatFragmentEvent)ref2::io::BitStream::readBool(param_1);
    this[0xd] = CVar3;
    CVar3 = (ChatFragmentEvent)ref2::io::BitStream::readBool(param_1);
    this[0xf] = CVar3;
    if (this[0xd] == (ChatFragmentEvent)0x0) {
      uVar2 = ref2::io::BitStream::readUnsigned(param_1,8);
      *(undefined4 *)(this + 0x10) = uVar2;
    }
    else {
      *(undefined4 *)(this + 0x10) = 0xffffffff;
    }
    CVar3 = (ChatFragmentEvent)ref2::io::BitStream::readUnsigned(param_1,8);
    this[0x14] = CVar3;
  }
  CVar3 = (ChatFragmentEvent)ref2::io::BitStream::readUnsigned(param_1,4);
  this[0x15] = CVar3;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x16,(ulonglong)(byte)CVar3 << 3,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


