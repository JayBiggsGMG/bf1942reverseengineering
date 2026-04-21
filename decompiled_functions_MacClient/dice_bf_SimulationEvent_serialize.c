/*
 * Program: Battlefield 1942
 * Function: dice::bf::SimulationEvent::serialize
 * Entry: 00414320
 * Naming: semantic
 */


/* dice::bf::SimulationEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::SimulationEvent::serialize(SimulationEvent *this,BitStream *param_1)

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
  ref2::io::BitStream::writeBool(param_1,this[0xc]);
  *(uint *)(this + 0xd) =
       (uint)(byte)this[0x10] << 0x18 | (uint)(byte)this[0xf] << 0x10 | (uint)(byte)this[0xe] << 8 |
       (uint)(byte)this[0xd];
  ref2::io::BitStream::writeBits(param_1,this + 0xd,0x20,1);
  *(uint *)(this + 0xd) =
       (uint)(byte)this[0x10] << 0x18 | (uint)(byte)this[0xf] << 0x10 | (uint)(byte)this[0xe] << 8 |
       (uint)(byte)this[0xd];
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


