/*
 * Program: Battlefield 1942
 * Function: dice::bf::SimulationEvent::deSerialize
 * Entry: 0041429c
 * Naming: semantic
 */


/* dice::bf::SimulationEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::SimulationEvent::deSerialize(SimulationEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  SimulationEvent SVar2;
  
  SVar2 = (SimulationEvent)ref2::io::BitStream::readBool(param_1);
  this[0xc] = SVar2;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0xd,0x20,1);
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


