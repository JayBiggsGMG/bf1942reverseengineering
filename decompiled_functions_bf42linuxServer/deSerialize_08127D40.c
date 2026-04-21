// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08127D40


/* dice::bf::ServerInfoEvent2::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ServerInfoEvent2::deSerialize(ServerInfoEvent2 *this,BitStream *param_1)

{
  BitStream BVar1;
  ServerInfoEvent2 SVar2;
  
  SVar2 = (ServerInfoEvent2)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x2c] = SVar2;
  ref2::io::BitStream::readBits(param_1,this + 0xc,(uint)(byte)SVar2 << 3);
  this[(byte)this[0x2c] + 0xc] = (ServerInfoEvent2)0x0;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

