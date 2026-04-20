// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08126760


/* dice::bf::GameRulesEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::GameRulesEvent::deSerialize(GameRulesEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  GameRulesEvent GVar2;
  undefined4 uVar3;
  
  ref2::io::BitStream::readBits(param_1,this + 0xe,0x20);
  GVar2 = (GameRulesEvent)ref2::io::BitStream::readBool(param_1);
  this[0xc] = GVar2;
  GVar2 = (GameRulesEvent)ref2::io::BitStream::readBool(param_1);
  this[0xd] = GVar2;
  ref2::io::BitStream::readBits(param_1,this + 0x12,0x20);
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x16) = uVar3;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x1a) = uVar3;
  GVar2 = (GameRulesEvent)ref2::io::BitStream::readBool(param_1);
  this[0x1e] = GVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

