// Original: serialize
// Cleaned: serialize
// Address: 0x081267F0


/* dice::bf::GameRulesEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::GameRulesEvent::serialize(GameRulesEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    uVar2 = (1 << ((byte)iVar3 & 0x1f)) - 1;
  } while (uVar2 < 0x40);
  uVar2 = (*(code *)**(undefined4 **)this)(this,0x40,iVar3,uVar2);
  ref2::io::BitStream::writeUnsigned(param_1,uVar2,iVar3);
  ref2::io::BitStream::writeBits(param_1,this + 0xe,0x20);
  ref2::io::BitStream::writeBool(param_1,(bool)this[0xc]);
  ref2::io::BitStream::writeBool(param_1,(bool)this[0xd]);
  ref2::io::BitStream::writeBits(param_1,this + 0x12,0x20);
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x16),0x20);
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x1a),0x20);
  ref2::io::BitStream::writeBool(param_1,(bool)this[0x1e]);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

