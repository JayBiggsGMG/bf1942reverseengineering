// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08123A10


/* dice::bf::CreatePlayerEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::CreatePlayerEvent::deSerialize(CreatePlayerEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  CreatePlayerEvent CVar2;
  undefined2 uVar3;
  
  CVar2 = (CreatePlayerEvent)ref2::io::BitStream::readUnsigned(param_1,3);
  this[0xc] = CVar2;
  CVar2 = (CreatePlayerEvent)ref2::io::BitStream::readUnsigned(param_1,4);
  this[0xd] = CVar2;
  CVar2 = (CreatePlayerEvent)ref2::io::BitStream::readBool(param_1);
  this[0xe] = CVar2;
  CVar2 = (CreatePlayerEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x2f] = CVar2;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x30) = uVar3;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x32) = uVar3;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x34) = uVar3;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x36) = uVar3;
  CVar2 = (CreatePlayerEvent)ref2::io::BitStream::readBool(param_1);
  this[0x38] = CVar2;
  ref2::io::BitStream::readBits(param_1,this + 0xf,0x100);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

