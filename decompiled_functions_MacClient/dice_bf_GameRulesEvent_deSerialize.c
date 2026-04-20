/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameRulesEvent::deSerialize
 * Entry: 004159f4
 * Naming: semantic
 */


/* dice::bf::GameRulesEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::GameRulesEvent::deSerialize(GameRulesEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  GameRulesEvent GVar3;
  undefined4 uVar2;
  
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0xe,0x20,1);
  *(uint *)(this + 0xe) =
       (uint)(byte)this[0x11] << 0x18 | (uint)(byte)this[0x10] << 0x10 | (uint)(byte)this[0xf] << 8
       | (uint)(byte)this[0xe];
  GVar3 = (GameRulesEvent)ref2::io::BitStream::readBool(param_1);
  this[0xc] = GVar3;
  GVar3 = (GameRulesEvent)ref2::io::BitStream::readBool(param_1);
  this[0xd] = GVar3;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x12,0x20,1);
  *(uint *)(this + 0x12) =
       (uint)(byte)this[0x15] << 0x18 | (uint)(byte)this[0x14] << 0x10 | (uint)(byte)this[0x13] << 8
       | (uint)(byte)this[0x12];
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x16) = uVar2;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0x1a) = uVar2;
  GVar3 = (GameRulesEvent)ref2::io::BitStream::readBool(param_1);
  this[0x1e] = GVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


