/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreatePlayerEvent::deSerialize
 * Entry: 004121b4
 * Naming: semantic
 */


/* dice::bf::CreatePlayerEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::CreatePlayerEvent::deSerialize(CreatePlayerEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  CreatePlayerEvent CVar3;
  undefined2 uVar2;
  
  CVar3 = (CreatePlayerEvent)ref2::io::BitStream::readUnsigned(param_1,3);
  this[0xc] = CVar3;
  CVar3 = (CreatePlayerEvent)ref2::io::BitStream::readUnsigned(param_1,4);
  this[0xd] = CVar3;
  CVar3 = (CreatePlayerEvent)ref2::io::BitStream::readBool(param_1);
  this[0xe] = CVar3;
  CVar3 = (CreatePlayerEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x2f] = CVar3;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x30) = uVar2;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x32) = uVar2;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x34) = uVar2;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x36) = uVar2;
  CVar3 = (CreatePlayerEvent)ref2::io::BitStream::readBool(param_1);
  this[0x38] = CVar3;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0xf,0x100,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


