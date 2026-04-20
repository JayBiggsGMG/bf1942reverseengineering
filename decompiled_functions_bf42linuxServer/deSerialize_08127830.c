// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08127830


/* dice::bf::ServerInfoEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ServerInfoEvent::deSerialize(ServerInfoEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ServerInfoEvent SVar2;
  
  SVar2 = (ServerInfoEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x1c] = SVar2;
  ref2::io::BitStream::readBits(param_1,this + 0xc,(uint)(byte)SVar2 << 3);
  this[(byte)this[0x1c] + 0xc] = (ServerInfoEvent)0x0;
  SVar2 = (ServerInfoEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x2d] = SVar2;
  ref2::io::BitStream::readBits(param_1,this + 0x1d,(uint)(byte)SVar2 << 3);
  this[(byte)this[0x2d] + 0x1d] = (ServerInfoEvent)0x0;
  SVar2 = (ServerInfoEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x3e] = SVar2;
  ref2::io::BitStream::readBits(param_1,this + 0x2e,(uint)(byte)SVar2 << 3);
  this[(byte)this[0x3e] + 0x2e] = (ServerInfoEvent)0x0;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

