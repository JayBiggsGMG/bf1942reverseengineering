/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameRulesEvent::serialize
 * Entry: 00415ad0
 * Naming: semantic
 */


/* dice::bf::GameRulesEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::GameRulesEvent::serialize(GameRulesEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar2 = 0;
  while (uVar2 < 0x40) {
    uVar4 = uVar4 + 1;
    uVar2 = (1 << (uVar4 & 0x3f)) - 1;
  }
  iVar3 = (*(code *)**(undefined4 **)this)(this);
  ref2::io::BitStream::writeUnsigned((uint)param_1,iVar3);
  *(uint *)(this + 0xe) =
       (uint)(byte)this[0x11] << 0x18 | (uint)(byte)this[0x10] << 0x10 | (uint)(byte)this[0xf] << 8
       | (uint)(byte)this[0xe];
  ref2::io::BitStream::writeBits(param_1,this + 0xe,0x20,1);
  *(uint *)(this + 0xe) =
       (uint)(byte)this[0x11] << 0x18 | (uint)(byte)this[0x10] << 0x10 | (uint)(byte)this[0xf] << 8
       | (uint)(byte)this[0xe];
  ref2::io::BitStream::writeBool(param_1,this[0xc]);
  ref2::io::BitStream::writeBool(param_1,this[0xd]);
  *(uint *)(this + 0x12) =
       (uint)(byte)this[0x15] << 0x18 | (uint)(byte)this[0x14] << 0x10 | (uint)(byte)this[0x13] << 8
       | (uint)(byte)this[0x12];
  ref2::io::BitStream::writeBits(param_1,this + 0x12,0x20,1);
  *(uint *)(this + 0x12) =
       (uint)(byte)this[0x15] << 0x18 | (uint)(byte)this[0x14] << 0x10 | (uint)(byte)this[0x13] << 8
       | (uint)(byte)this[0x12];
  ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0x16));
  ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0x1a));
  ref2::io::BitStream::writeBool(param_1,this[0x1e]);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


