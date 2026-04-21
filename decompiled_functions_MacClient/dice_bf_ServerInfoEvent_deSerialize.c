/*
 * Program: Battlefield 1942
 * Function: dice::bf::ServerInfoEvent::deSerialize
 * Entry: 00416950
 * Naming: semantic
 */


/* dice::bf::ServerInfoEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ServerInfoEvent::deSerialize(ServerInfoEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  longlong lVar2;
  ServerInfoEvent SVar3;
  
  lVar2 = (longlong)(int)this;
  SVar3 = (ServerInfoEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x1c] = SVar3;
  ref2::io::BitStream::readBits(param_1,lVar2 + 0xc,(ulonglong)(byte)SVar3 << 3,1);
  this[(byte)this[0x1c] + 0xc] = (ServerInfoEvent)0x0;
  SVar3 = (ServerInfoEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x2d] = SVar3;
  ref2::io::BitStream::readBits(param_1,lVar2 + 0x1d,(ulonglong)(byte)SVar3 << 3,1);
  this[(byte)this[0x2d] + 0x1d] = (ServerInfoEvent)0x0;
  SVar3 = (ServerInfoEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x3e] = SVar3;
  ref2::io::BitStream::readBits(param_1,lVar2 + 0x2e,(ulonglong)(byte)SVar3 << 3,1);
  this[(byte)this[0x3e] + 0x2e] = (ServerInfoEvent)0x0;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


